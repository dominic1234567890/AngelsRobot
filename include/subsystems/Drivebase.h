#pragma once

class Drivebase {
public:
    void arcade(double forward, double turn);
    void tank(double left, double right);
    void stop();

private:
    double clamp(double value, double min, double max);
};