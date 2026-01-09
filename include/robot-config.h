using namespace vex;

extern brain Brain;

// VEX Controller
extern controller Controller1;

// Individual Drive Motors
extern motor LeftFront;
extern motor LeftMiddle;
extern motor LeftBack;
extern motor RightFront;
extern motor RightMiddle;
extern motor RightBack;

// Motor Groups
extern motor_group LeftDrive;
extern motor_group RightDrive;

// Mechanism Motors
extern motor Intake;
extern motor Outtake;

// Inertial Sensor
extern inertial Inertial1;

// Pneumatics - Intake Deployment/Retract 
extern pneumatics IntakePiston1;
extern pneumatics IntakePiston2;

/**
 * Used to initialize code/tasks/devices added using tools in VEXcode Pro.
 * 
 * This should be called at the start of your int main function.
 */
void vexcodeInit(void);