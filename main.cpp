#include <iostream>
#include "src/manager.h"
#include "src/simulator.h"
#include "src/storage.h"
int main() {
    SensorManager mgr;
    Simulator sim;
    for(int i=0; i<10; ++i) {
        mgr.add(sim.generate());
    }
    Storage store;
    store.save("data.csv", mgr.getData());
    std::cout << "Saved to data.csv" << std::endl;
    return 0; 
}