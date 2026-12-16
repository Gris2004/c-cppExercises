#include <stdio.h>
#include "utils.h"

int main(void)
{
    struct RhythmStruct rs = {
        .pulse = 4,
        .subdivision = 4,
        .bpm = 120,
        .bps = 60.0 / 120.0
    };

    printf("pulse: %d\n", rs.pulse);
    printf("subdivisions: %d\n", rs.subdivision);
    printf("bpm: %d\n", rs.bpm);
    printf("bps: %.2f\n", rs.bps);

    return 0;
}
