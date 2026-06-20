#include "robot/Robot.h"
#include "robot-config.h"

void Robot::initialize() {
    Brain.Screen.clearScreen();
    Brain.Screen.print("TrashCanRobot Init");

    InertialSensor.calibrate();

    while (InertialSensor.isCalibrating()) {
        vex::wait(20, vex::msec);
    }

    drive.stop();
    lift.stop();
    dumper.stop();
}

void Robot::driverControl() {
    while (true) {
        double forward = Controller1.Axis3.position();
        double turn = Controller1.Axis1.position();

        drive.arcade(forward, turn);

        if (Controller1.ButtonR1.pressing()) {
            lift.manual(60);
        } 
        else if (Controller1.ButtonR2.pressing()) {
            lift.manual(-60);
        } 
        else {
            lift.hold();
        }

        if (Controller1.ButtonL1.pressing()) {
            dumper.dump();
        } 
        else if (Controller1.ButtonL2.pressing()) {
            dumper.reset();
        } 
        else {
            dumper.stop();
        }

        vex::wait(20, vex::msec);
    }
}

void Robot::autonomous() {
    drive.arcade(40, 0);
    vex::wait(1, vex::seconds);
    drive.stop();
}