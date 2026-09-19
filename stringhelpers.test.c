#include <standardloop/testing.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "./util.h"

static void testIsCharInString()
{
    TestCaseVerify(true, "", IsCharInString("test", 't') == true);
    TestCaseVerify(true, "", IsCharInString("test", 'x') == false);
}

static void testNumCharInString()
{
    TestCaseVerify(true, "", NumCharInString("aa", 'a') == 2);
    TestCaseVerify(true, "", NumCharInString("aa", 'b') == 0);
    TestCaseVerify(true, "",
                   NumCharInString("testing testing 123", SPACE_CHAR) == 2);

    // TODO test for NULL_CHAR
}

static void testStringToLower()
{
    char *test = QuickAllocatedString("HI");
    StringToLower(test);
    TestCaseVerify(true, "", strcmp("hi", test) == 0);
}

static void testStringToUpper()
{
    char *test = QuickAllocatedString("hi");
    StringToUpper(test);
    TestCaseVerify(true, "", strcmp("HI", test) == 0);
    free(test);
}

static void testPutQuotesAroundString()
{
    char *test = "example";
    char *test_w_quotes = PutQuotesAroundString(test, false);

    TestCaseVerify(true, "", strcmp(test_w_quotes, "\"example\"") == 0);
}

extern void TestStringHelpers()
{
    testIsCharInString();
    testNumCharInString();
    testStringToLower();
    testStringToUpper();
    testPutQuotesAroundString();
}
