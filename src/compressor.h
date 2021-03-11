#pragma once
#include <zlib.h>
#include <string>
std::string compress_string(const std::string& str) {
    // Mock compression
    return "compressed_" + str;
}