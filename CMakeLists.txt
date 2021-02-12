cmake_minimum_required(VERSION 3.10)
project(SensorNet)
add_executable(sensor_net main.cpp src/manager.cpp src/simulator.cpp src/storage.cpp src/network.cpp)