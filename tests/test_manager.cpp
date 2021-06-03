#include <gtest/gtest.h>
#include "../src/manager.h"
TEST(ManagerTest, Add) {
    SensorManager m;
    m.add({1, 10.0, 0});
    EXPECT_EQ(m.getData().size(), 1);
}