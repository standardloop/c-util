#include <standardloop/testing.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "./util.h"

static void testGetEnv()
{
    const char *test = GetEnv("missing", "default");
    TestCaseVerify(true, "", test != NULL);
    TestCaseVerify(true, "", strcmp(test, "default") == 0);

    TestCaseVerify(true, "", setenv("MY_VAR", "testing", 1) == 0);
    const char *have = GetEnv("MY_VAR", "not needed");
    TestCaseVerify(true, "", have != NULL);
    TestCaseVerify(true, "", strcmp(have, "testing") == 0);
}

extern void TestEnv()
{
    testGetEnv();
}
