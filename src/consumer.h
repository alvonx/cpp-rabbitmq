#pragma once
#include <string>

class Consumer {
public:
    Consumer(const std::string& queue_name);
    void start_consuming();
};
