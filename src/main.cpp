#include "vex.h"
#include "robot/Robot.h"

using namespace vex;

competition Competition;

Robot robot;

void pre_auton() {
    robot.initialize();
}

void autonomous() {
    robot.autonomous();
}

void usercontrol() {
    robot.driverControl();
}

int main() {
    Competition.autonomous(autonomous);
    Competition.drivercontrol(usercontrol);

    pre_auton();

    while (true) {
        wait(100, msec);
    }
}