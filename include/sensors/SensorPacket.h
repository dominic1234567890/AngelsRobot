#pragma once

struct SensorPacket {
    bool lidarValid = false;
    double lidarDistanceIn = 999.0;

    bool cameraTargetFound = false;
    double cameraXOffset = 0.0;
    double cameraDistanceIn = 999.0;

    bool bumperPressed = false;
};