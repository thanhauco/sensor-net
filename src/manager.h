#pragma once
#include <vector>
#include <mutex>
#include "sensor.h"
class SensorManager {
    std::vector<SensorData> data;
    std::mutex mtx;
public:
    void add(SensorData d);
    double getAverage();
    std::vector<SensorData> getData();
};