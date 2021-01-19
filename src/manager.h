#pragma once
#include <vector>
#include "sensor.h"
class SensorManager {
    std::vector<SensorData> data;
public:
    void add(SensorData d);
    double getAverage();
};