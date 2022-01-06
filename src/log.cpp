#include <format>
#include <iostream>
void log(const char* msg) {
    std::cout << std::format("Log: {}", msg) << std::endl;
}