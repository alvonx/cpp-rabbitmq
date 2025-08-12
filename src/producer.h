#pragma once
#include <string>

class Producer {
public:
    Producer(const std::string& queue_name);
    void send_message(const std::string& message);
};
