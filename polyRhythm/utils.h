#ifndef UTILS_H
#define UTILS_H

#include<stdio.h>
#include<stdbool.h>
#include<time.h>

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

//Function: rythmLog
//Type: void
//Params: struct RhythmStruct
//takes the RhythmStruct and write in real time
//Minute: count the minute
//seccond: count the secconds, when seconds is > 60 is resetted
//beat: count the beats in a second
//pulse: divides the bpm between pulse value and use the result to know when play
//subdivision: the result of the pulse is divided betwen the subdivison value to konw when play
void rhythmLog(struct RhythmStruct rs);

#endif
