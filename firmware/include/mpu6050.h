#pragma once
#include <stdint.h>

namespace mpu6050 {
    bool start();
    bool readAcceleration(int16_t& ax, int16_t& ay, int16_t& az);
    bool stop();
    void service();
}