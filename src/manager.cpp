#include "manager.h"
void SensorManager::add(SensorData d) {
    data.push_back(d);
}
double SensorManager::getAverage() {
    if(data.empty()) return 0;
    double sum = 0;
    for(auto& d : data) sum += d.value;
    return sum / data.size();
}