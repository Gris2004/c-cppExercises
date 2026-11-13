#include "utils.h"

struct _rythmStruct
{
    int pulse;
    int subdivisions;
    int bpm;
};

void menu(rs rythmKeyboard)
{
    int option;
    int pulse, subdivisions, bpm;
    printf("1 = Rythm  2 = Exit");
    scanf("%d", &option);

    if(option == 1)
    {
        printf("digit the pulse of the rythm: ");
        scanf("%d", &rsKeyboard.pulse);

        printf("digit the subdivisions (notes in each pulse): ");
        scanf("%d", &rsKeyboard.subdivisions);

        printf("digit the beats per minute");
        scanf("%d", &rsKeyboard.bpm);
    }
    else if (option == 2)
    {
        printf("see ya!");
        return;
    }
    else
    {
        printf("invalid option");
        return;
    }
}

void makeRythm(rs rythm);
{
    int note, compass;
    float silence = bpm / subdivisions;
    while(true)
    {
        printf("compass %d - note %d \n", compass, note);
        note++;
        if(note == subdivisions)
        {
            note = 1;
            compass++;
        }
        if(compass == pulse)
            compass = 0;

        sleep(silence);
    }
}
