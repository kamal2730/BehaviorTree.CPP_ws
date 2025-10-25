cmake_minimum_required(VERSION 3.15)
project(my_bt_demo)

set(CMAKE_CXX_STANDARD 17)
set(CMAKE_CXX_STANDARD_REQUIRED ON)

find_package(behaviortree_cpp REQUIRED)

add_executable(my_bt_demo
    src/main.cpp
    src/dummy_nodes.h
)

target_link_libraries(my_bt_demo behaviortree_cpp)
