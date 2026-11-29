#include <standardloop/testing.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "./util.h"

static void testEveryoneExplodeNow()
{
    StringArr *test = EveryoneExplodeNow("the quick brown fox", SPACE_CHAR);
    TestCaseVerify(true, "", test != NULL);
    TestCaseVerify(true, "", test->num_strings == 4);
    TestCaseVerify(true, "", strcmp(test->strings[0], "the") == 0);
    TestCaseVerify(true, "", strcmp(test->strings[1], "quick") == 0);
    TestCaseVerify(true, "", strcmp(test->strings[2], "brown") == 0);
    TestCaseVerify(true, "", strcmp(test->strings[3], "fox") == 0);
    FreeStringArr(test);
}

static void testEveryoneExplodeNowHandleQuotes()
{
    StringArr *test = EveryoneExplodeNowHandleQuotes(
        "git commit -m \"foo bar foo bar foo bar\"", SPACE_CHAR,
        DOUBLE_QUOTES_CHAR);
    TestCaseVerify(true, "", test != NULL);
    TestCaseVerify(true, "", test->num_strings == 4);
    TestCaseVerify(true, "", strcmp(test->strings[0], "git") == 0);
    TestCaseVerify(true, "", strcmp(test->strings[1], "commit") == 0);
    TestCaseVerify(true, "", strcmp(test->strings[2], "-m") == 0);
    TestCaseVerify(
        true, "", strcmp(test->strings[3], "\"foo bar foo bar foo bar\"") == 0);
    FreeStringArr(test);
}

extern void TestExplode()
{
    testEveryoneExplodeNow();
    testEveryoneExplodeNowHandleQuotes();
}
