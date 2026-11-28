#include <stdio.h>
#include "Vehicle.h"

int main(void)
{
    int rpm = 5500;

    int warning = Vehicle_IsEngineWarning(rpm);

    printf("Engine RPM: %d\n", rpm);

    if (warning == 1)
    {
        printf("WARNING: Engine RPM is too high!\n");
    }
    else if (warning == 0)
    {
        printf("Engine status: NORMAL\n");
    }
    else
    {
        printf("ERROR: Invalid engine data!\n");
    }

    return 0;
}