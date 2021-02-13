#pragma once
#include "sensor.h"
class Network {
public:
    void send(const SensorData& d);
};