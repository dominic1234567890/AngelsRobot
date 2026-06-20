#include "subsystems/Drivebase.h"
#include "robot-config.h"
#include "config/RobotConfig.h"

double Drivebase::clamp(double value, double min, double max) {
    if (value > max) return max;
    if (value < min) return min;
    return value;
}

void Drivebase::arcade(double forward, double turn) {
    double left = forward + turn;
    double right = forward - turn;

    tank(left, right);
}

void Drivebase::tank(double left, double right) {
    left = clamp(left, -100.0, 100.0);
    right = clamp(right, -100.0, 100.0);

    left = clamp(left, -config::MAX_DRIVE_PERCENT, config::MAX_DRIVE_PERCENT);
    right = clamp(right, -config::MAX_DRIVE_PERCENT, config::MAX_DRIVE_PERCENT);

    LeftFront.spin(vex::forward, left, vex::percent);
    LeftBack.spin(vex::forward, left, vex::percent);

    RightFront.spin(vex::forward, right, vex::percent);
    RightBack.spin(vex::forward, right, vex::percent);
}

void Drivebase::stop() {
    LeftFront.stop();
    LeftBack.stop();
    RightFront.stop();
    RightBack.stop();
}