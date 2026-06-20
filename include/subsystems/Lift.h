#pragma once

class Lift {
public:
    void manual(double speedPercent);
    void stop();
    void hold();

    double getPositionDeg();
};