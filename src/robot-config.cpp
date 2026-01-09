#include "vex.h"

using namespace vex;
using signature = vision::signature;
using code = vision::code;

// A global instance of brain used for printing to the V5 Brain screen.
brain Brain;

// VEX Controller
controller Controller1 = controller(primary);

// Drive Motors - Left Side (all reversed)
motor LeftFront = motor(PORT6, ratio18_1, true);
motor LeftMiddle = motor(PORT7, ratio18_1, true);
motor LeftBack = motor(PORT8, ratio18_1, true);

// Drive Motors - Right Side (not reversed)
motor RightFront = motor(PORT1, ratio18_1, false);
motor RightMiddle = motor(PORT2, ratio18_1, false);
motor RightBack = motor(PORT3, ratio18_1, false);

// Motor Groups for Drive
motor_group LeftDrive = motor_group(LeftFront, LeftMiddle, LeftBack);
motor_group RightDrive = motor_group(RightFront, RightMiddle, RightBack);

// Mechanism Motors
motor Intake = motor(PORT14, ratio18_1, true);
motor Outtake = motor(PORT15, ratio18_1, false);

// Inertial Sensor (for odometry/gyro)
inertial Inertial1 = inertial(PORT10);

pneumatics IntakePiston1 = pneumatics(Brain.ThreeWirePort.A);
pneumatics IntakePiston2 = pneumatics(Brain.ThreeWirePort.B);

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * This should be called at the start of your int main function.
 */
void vexcodeInit(void) {
  // Calibrate the Inertial Sensor
  Inertial1.calibrate();
  wait(2, seconds);
}