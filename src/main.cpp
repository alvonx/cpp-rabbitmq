#include "consumer.h"
#include "producer.h"
#include "config.h"
#include <iostream>

int main() {
    std::cout << "C++ RabbitMQ Messaging App" << std::endl;
    std::cout << "1. Receive messages\n2. Send message\nChoose option: ";
    int option;
    std::cin >> option;
    std::cin.ignore();
    if (option == 1) {
        Consumer consumer(config::RABBITMQ_QUEUE);
        consumer.start_consuming();
    } else if (option == 2) {
        Producer producer(config::RABBITMQ_QUEUE);
        while (true) {
            std::cout << "Enter message (or 'exit' to quit): ";
            std::string msg;
            std::getline(std::cin, msg);
            if (msg == "exit") {
                break;
            }
            producer.send_message(msg);
        }
    } else {
        std::cout << "Invalid option." << std::endl;
    }
    return 0;
}
