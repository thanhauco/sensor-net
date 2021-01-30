#pragma once
#include "sensor.h"
#include <string>
class Storage {
public:
    void save(const std::string& filename, const std::vector<SensorData>& data);
};