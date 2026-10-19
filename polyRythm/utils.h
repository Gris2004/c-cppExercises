#ifndef UTILS_H
#define UTILS_H

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<stdbool.h>

typedef struct {
    int pulse;
    int subdivisions;
    int bpm;
}

int* menu();
void makeRythm(int pulse, int subdivisions, int bpm);

#endif
