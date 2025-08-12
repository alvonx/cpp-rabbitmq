#pragma once
#include <string>

namespace config {
    const std::string RABBITMQ_HOST = "localhost";
    const int RABBITMQ_PORT = 5672;
    const std::string RABBITMQ_USER = "guest";
    const std::string RABBITMQ_PASS = "guest";
    const std::string RABBITMQ_QUEUE = "frames";
    const std::string RABBITMQ_EXCHANGE = "";
}
