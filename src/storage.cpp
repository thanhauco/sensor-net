#include "storage.h"
#include <fstream>
void Storage::save(const std::string& filename, const std::vector<SensorData>& data) {
    std::ofstream f(filename);
    for(auto& d : data) f << d.id << "," << d.value << "," << d.timestamp << std::endl;
}