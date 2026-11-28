#include "Vehicle.h"
#include "Engine.h"

#define ENGINE_WARNING_RPM 5000

int Vehicle_IsEngineWarning(int rpm)
{
    EngineState_t state = Engine_GetState(rpm);

    if (state == ENGINE_INVALID)
    {
        return -1;
    }

    if ((state == ENGINE_RUNNING) &&
        (rpm > ENGINE_WARNING_RPM))
    {
        return 1;
    }

    return 0;
}