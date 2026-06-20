#include "robot-config.h"

using namespace vex;

brain Brain;
controller Controller1;

motor LeftFront  = motor(PORT1, ratio18_1, false);
motor LeftBack   = motor(PORT2, ratio18_1, false);
motor RightFront = motor(PORT9, ratio18_1, true);
motor RightBack  = motor(PORT10, ratio18_1, true);

motor LiftMotor   = motor(PORT3, ratio36_1, false);
motor DumperMotor = motor(PORT4, ratio36_1, false);

inertial InertialSensor = inertial(PORT5);