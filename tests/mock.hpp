#include <trompeloeil.hpp>
class MockSensor {
public:
    MAKE_MOCK0(read, int());
};