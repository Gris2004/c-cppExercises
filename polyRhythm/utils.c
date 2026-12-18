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
        struct RhythmStruct rsVoid = { 0, 0, 0, 0.0 };
        return rsVoid;
    }
}

//Function: rythmLog
//Type: void
//Params: struct RhythmStruct
//takes the RhythmStruct and write in real time
//Minute: count the minute
//seccond: count the secconds, when seconds is > 60 is resetted
//beat: count the beats in a second
//pulse: divides the bpm between pulse value and use the result to know when play
//subdivision: the result of the pulse is divided betwen the subdivison value to konw when play
void rhythmLog(struct RhythmStruct rs)
{
    //a structure with 0's for know if ther isn't nothing
        struct RhythmStruct rsVoid = { 0, 0, 0, 0.0 };
        if(rs.pulse == 0 && rs.subdivisions == 0 && rs.bpm == 0 && rs.bps == 0.0)
        {
            printf("you have a void rhythm\n");
            return;
        }

        struct timespec ts;
        ts.tv_sec = 0;
        ts.tv_nsec = rs.bps * 1000000000L;


        printf("pulse: %d\nsubdivisions: %d\nbpm: %d\nbps: %.2lf\n", rs.pulse, rs.subdivisions, rs.bpm, rs.bps);
        while(true)
        {
            //print the pulse counter
            for(int x = 1; x <= rs.pulse; x++)
            {
                printf("pulse: %d\n", x);
                
                //print the subdivisions counter
                for(int y = 1; y <= rs.subdivisions; y++)
                {
                    printf("    subdivison: %d\n", y);
                    nanosleep(&ts, NULL);
                }
            }
        }

}
