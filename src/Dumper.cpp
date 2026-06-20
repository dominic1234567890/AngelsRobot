#include "subsystems/Dumper.h"
#include "robot-config.h"
#include "config/RobotConfig.h"

void Dumper::dump() {
    DumperMotor.spin(vex::forward, config::DUMPER_SPEED, vex::percent);
}

void Dumper::reset() {
    DumperMotor.spin(vex::reverse, config::DUMPER_SPEED, vex::percent);
}

void Dumper::manual(double speedPercent) {
    DumperMotor.spin(vex::forward, speedPercent, vex::percent);
}

void Dumper::stop() {
    DumperMotor.stop();
}