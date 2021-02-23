#pragma once
#include "tensorflow/lite/interpreter.h"
class AI {
public:
    float predict(float input) { return input * 2.0; }
};