#include "consumer.h"
#include "config.h"
#include <SimpleAmqpClient/SimpleAmqpClient.h>
#include <iostream>

Consumer::Consumer(const std::string& queue_name) {
    // You can store queue_name if needed
}

void Consumer::start_consuming() {
    try {
        auto channel = AmqpClient::Channel::Create(
            config::RABBITMQ_HOST,
            config::RABBITMQ_PORT,
            config::RABBITMQ_USER,
            config::RABBITMQ_PASS,
            "/"
        );
        // channel->DeclareQueue(config::RABBITMQ_QUEUE, false, true, false, false);
        std::string consumer_tag = channel->BasicConsume(config::RABBITMQ_QUEUE, "");
        while (true) {
            AmqpClient::Envelope::ptr_t envelope = channel->BasicConsumeMessage(consumer_tag);
            if (envelope) {
                std::cout << "Received: " << envelope->Message()->Body() << std::endl;
                // channel->BasicAck(envelope);
            }
        }
    } catch (const std::exception& ex) {
        std::cerr << "Consumer error: " << ex.what() << std::endl;
    }
}
