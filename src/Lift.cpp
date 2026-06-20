#include "subsystems/Lift.h"
#include "robot-config.h"
#include "config/RobotConfig.h"

void Lift::manual(double speedPercent) {
    LiftMotor.spin(vex::forward, speedPercent, vex::percent);
}

void Lift::stop() {
    LiftMotor.stop();
}

void Lift::hold() {
    LiftMotor.spin(vex::forward, config::LIFT_HOLD_POWER, vex::percent);
}

double Lift::getPositionDeg() {
    return LiftMotor.position(vex::degrees);
}