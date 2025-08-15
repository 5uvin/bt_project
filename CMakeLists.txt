cmake_minimum_required(VERSION 3.5)
project(RoomRobotBT)

set(CMAKE_CXX_STANDARD 17)

find_package(behaviortree_cpp REQUIRED)

add_executable(bt_project bt_project.cpp)
target_link_libraries(bt_project PRIVATE behaviortree_cpp::behaviortree_cpp)
