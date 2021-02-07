#include "manager.h"
#include "config.h"
#include <iostream>
void SensorManager::add(SensorData d) {
    std::lock_guard<std::mutex> lock(mtx);
    if(d.value > THRESHOLD) std::cout << "ALERT: High value " << d.value << std::endl;
    data.push_back(d);
}
double SensorManager::getAverage() {
    std::lock_guard<std::mutex> lock(mtx);
    if(data.empty()) return 0;
    double sum = 0;
    for(auto& d : data) sum += d.value;
    return sum / data.size();
}
std::vector<SensorData> SensorManager::getData() {
    std::lock_guard<std::mutex> lock(mtx);
    return data;
}