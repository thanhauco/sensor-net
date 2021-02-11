#include "network.h"
#include <iostream>
void Network::send(const SensorData& d) {
    std::cout << "Sending " << d.id << std::endl;
}