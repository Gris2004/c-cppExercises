#ifndef UTILS_H
#define UTILS_H

#include<stdio.h>
#include<stdlib.h>
#include<unistd.h>
#include<stdbool.h>

struct _rythmStruct;
typedef struct _rythmStruct rs;

void menu(rs rythmKeyboard);
void makeRythm(rs rythm);

#endif
