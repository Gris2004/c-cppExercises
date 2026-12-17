#include"utils.h"

int main()
{
    struct RhythmStruct rs = menu();
    
    printf("pulse: %d\nsubdivisions: %d\nbpm: %d\nbps: %.2lf\n", rs.pulse, rs.subdivisions, rs.bpm, rs.bps);
    rhythmLog(rs);
    return 0;
}
