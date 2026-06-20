#pragma once

#include "subsystems/Drivebase.h"
#include "subsystems/Lift.h"
#include "subsystems/Dumper.h"

class Robot {
public:
    void initialize();
    void driverControl();
    void autonomous();

private:
    Drivebase drive;
    Lift lift;
    Dumper dumper;
};