#include "producer.h"
#include "config.h"
#include <SimpleAmqpClient/SimpleAmqpClient.h>
#include <iostream>

Producer::Producer(const std::string& queue_name) {
    // You can store queue_name if needed
}

void Producer::send_message(const std::string& message) {
    try {
        auto channel = AmqpClient::Channel::Create(
            config::RABBITMQ_HOST,
            config::RABBITMQ_PORT,
            config::RABBITMQ_USER,
            config::RABBITMQ_PASS,
            "/"
        );
        channel->DeclareQueue(config::RABBITMQ_QUEUE, false, true, false, false);
        AmqpClient::BasicMessage::ptr_t msg = AmqpClient::BasicMessage::Create(message);
        channel->BasicPublish(config::RABBITMQ_EXCHANGE, config::RABBITMQ_QUEUE, msg);
        std::cout << "Sent: " << message << std::endl;
    } catch (const std::exception& ex) {
        std::cerr << "Producer error: " << ex.what() << std::endl;
    }
}
