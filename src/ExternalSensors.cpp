#include "sensors/ExternalSensors.h"

void ExternalSensors::update() {
    // Later:
    // Read Arduino / Pi / camera data here.
    // For now, this is a placeholder.
}

SensorPacket ExternalSensors::getLatest() {
    return latest;
}