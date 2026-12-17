#ifndef UTILS_H
#define UTILS_H
#include<stdio.h>
//structs
//RhythmStruct
struct RhythmStruct {
    int pulse; // how many pulses has the compass
    int subdivisions; // how many subdivisions has the pulse
    int bpm; // Beats Per Minute
    double bps; //Beats Per Second
};

//Functions

//Function: menu
//Type: struct RhythmStruct
//Set and return a Rythm Structure with the values ingressed by keyboard
struct RhythmStruct menu();

#endif
