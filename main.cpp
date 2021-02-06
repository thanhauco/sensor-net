#include <iostream>
#include <thread>
#include "src/manager.h"
#include "src/simulator.h"
#include "src/storage.h"
void run_sim(SensorManager* mgr) {
    Simulator sim;
    for(int i=0; i<10; ++i) {
        mgr->add(sim.generate());
        std::this_thread::sleep_for(std::chrono::milliseconds(100));
    }
}
int main() {
    SensorManager mgr;
    std::thread t1(run_sim, &mgr);
    std::thread t2(run_sim, &mgr);
    t1.join();
    t2.join();
    Storage store;
    store.save("data.csv", mgr.getData());
    return 0; 
}