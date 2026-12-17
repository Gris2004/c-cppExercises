#include "utils.h"

//Function: menu
//Type: struct RhythmStruct
//Set and return a Rythm Structure with the values ingressed by keyboard
struct RhythmStruct menu()
{
    //variables for values assigned via keyboard
    int pulse, subdivisions, bpm, option;
    double bps;

    printf("Enter an option\n");
    printf("1=Enter a rhythm   2=Exit\n");
    scanf("%d", &option);
    
    if(option == 1)
    {
        printf("===WELCOME===\n");
        printf("Enter the pulse: ");
        scanf("%d", &pulse);
        
        printf("Enter the subdivisions: ");
        scanf("%d", &subdivisions);

        printf("Enter the Beats Per Minute: ");
        scanf("%d", &bpm);

        bps = 60.0 / bpm;

        struct RhythmStruct rhythmStructSetted = { pulse, subdivisions, bpm, bps };
        return rhythmStructSetted;
    }
    if(option == 2)
    {
        printf("see ya\n");
        //a void RhythmStruct
        struct RhythmStruct rsVoid;
        return rsVoid;
    }
};
