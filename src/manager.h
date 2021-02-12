#pragma once
#include <vector>
#include <mutex>
#include "sensor.h"
#include "network.h"
class SensorManager {
    std::vector<SensorData> data;
    std::mutex mtx;
    Network net;
public:
    void add(SensorData d);
    double getAverage();
    std::vector<SensorData> getData();
};