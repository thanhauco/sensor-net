#include "simulator.h"
#include <cstdlib>
#include <ctime>
SensorData Simulator::generate() {
    return {rand() % 100, (double)(rand() % 1000) / 10.0, time(0)};
}