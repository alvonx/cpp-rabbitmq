cmake_minimum_required(VERSION 3.10)
project(cpp_rabbit)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)
set(CMAKE_CXX_EXTENSIONS OFF)

# Boost
set(BOOST_ROOT "${CMAKE_SOURCE_DIR}/third_party/boost")
set(BOOST_INCLUDEDIR "${BOOST_ROOT}/include")
set(BOOST_LIBRARYDIR "${BOOST_ROOT}/lib")
find_package(Boost REQUIRED)
include_directories(${Boost_INCLUDE_DIRS})
link_directories(${BOOST_LIBRARYDIR})

# SimpleAmqpClient and rabbitmq-c
include_directories(${CMAKE_SOURCE_DIR}/third_party/SimpleAmqpClient/include)
include_directories(${CMAKE_SOURCE_DIR}/third_party/rabbitmq-c/include)
link_directories(${CMAKE_SOURCE_DIR}/third_party/SimpleAmqpClient/lib)
link_directories(${CMAKE_SOURCE_DIR}/third_party/rabbitmq-c/lib)

add_executable(cpp_rabbit
    src/main.cpp
    src/config.h
    src/consumer.cpp
    src/consumer.h
    src/producer.cpp
    src/producer.h
)

target_link_libraries(cpp_rabbit
    SimpleAmqpClient
    rabbitmq
    ${Boost_LIBRARIES}
)