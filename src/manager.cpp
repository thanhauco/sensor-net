#include "manager.h"
#include "config.h"
#include <iostream>
void SensorManager::add(SensorData d) {
    std::lock_guard<std::mutex> lock(mtx);
    if(d.value > THRESHOLD) std::cout << "ALERT: High value " << d.value << std::endl;
    data.push_back(d);
    net.send(d);
}
// ... rest same