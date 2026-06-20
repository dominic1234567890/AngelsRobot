#pragma once

#include "sensors/SensorPacket.h"

class ExternalSensors {
public:
    void update();
    SensorPacket getLatest();

private:
    SensorPacket latest;
};