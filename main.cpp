#include <iostream>
#include "src/manager.h"
#include "src/simulator.h"
int main() {
    SensorManager mgr;
    Simulator sim;
    for(int i=0; i<10; ++i) {
        mgr.add(sim.generate());
    }
    std::cout << "Average: " << mgr.getAverage() << std::endl;
    return 0; 
}