#include <standardloop/testing.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "./util.h"

int main(void)
{
    TestingInit();
    TestExplode();
    TestEnv();
    TestStringHelpers();
    TestingTearDown();
    return 0;
}
