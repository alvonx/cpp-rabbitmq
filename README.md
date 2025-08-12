# C++ RabbitMQ Messaging App

## Overview
This application demonstrates how to receive and send messages to RabbitMQ using C++.

## Structure
- `src/` - Source code
- `CMakeLists.txt` - Build configuration

## Dependencies
- [SimpleAmqpClient](https://github.com/alanxz/SimpleAmqpClient) (C++ wrapper for rabbitmq-c)
- rabbitmq-c

## Build Instructions
1. Install dependencies:
   - On macOS: `brew install rabbitmq-c`
   - Install SimpleAmqpClient (see their GitHub for instructions)
2. Build the project:
   ```sh
   mkdir build && cd build
   cmake .. && make
   ```
3. Run the app:
   ```sh
   ./cpp_rabbit
   ```

## Configuration
Edit the `config.h` file to set RabbitMQ connection parameters.
