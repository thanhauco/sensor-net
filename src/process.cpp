#include <omp.h>
void process() {
    #pragma omp parallel for
    for(int i=0; i<100; ++i) { /* work */ }
}