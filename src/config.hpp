//add in constants for motors, pistons etc

#ifndef CONFIG_HPP
#define CONFIG_HPP

const int LEFT_BACK_PORT = -3;
const int LEFT_MID_PORT = 4;
const int LEFT_FRONT_PORT = -2; 

const int RIGHT_BACK_PORT = 5;
const int RIGHT_MID_PORT = -19;
const int RIGHT_FRONT_PORT = 15;

const int INTAKE_PORT = 12;
const int CASCADE_PORT = -6;
const int HAMMER_PORT = 13;

const int IMU_PORT = 20;

const int DIST_BACK_PORT = 15;//distance sensors again
const int DIST_RIGHT_PORT = 17;
const float DIST_BACK_OFFSET = 4; // inches to bot center crossbrace
const float DIST_RIGHT_OFFSET = 4.5; // inches to bot center

const int OPTICAL_PORT = 5;

#endif