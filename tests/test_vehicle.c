#include <stdio.h>
#include "Vehicle.h"

static int test_normal_rpm(void)
{
    return Vehicle_IsEngineWarning(1500) == 0;
}

static int test_high_rpm(void)
{
    return Vehicle_IsEngineWarning(5500) == 1;
}

static int test_invalid_rpm(void)
{
    return Vehicle_IsEngineWarning(-1) == -1;
}

int main(void)
{
    int failed = 0;

    if (test_normal_rpm())
    {
        printf("[PASS] Normal RPM test\n");
    }
    else
    {
        printf("[FAIL] Normal RPM test\n");
        failed++;
    }

    if (test_high_rpm())
    {
        printf("[PASS] High RPM test\n");
    }
    else
    {
        printf("[FAIL] High RPM test\n");
        failed++;
    }

    if (test_invalid_rpm())
    {
        printf("[PASS] Invalid RPM test\n");
    }
    else
    {
        printf("[FAIL] Invalid RPM test\n");
        failed++;
    }

    printf("Failed tests: %d\n", failed);

    return failed;
}