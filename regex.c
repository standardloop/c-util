#include <regex.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

#include "./util.h"

extern bool RegexBoolMatch(char *pattern, char *string)
{
    regex_t rg_t;
    regmatch_t match;
    bool is_match = false;
    if (regcomp(&rg_t, pattern, REG_EXTENDED) == 0)
    {
        if ((regexec(&rg_t, string, 1, &match, 0)) == 0)
        {
            is_match = true;
        }
    }
    regfree(&rg_t);
    return is_match;
}

extern char *RegexReturnMatch(char *pattern, char *string, int *begin, int *end)
{
    char *word = NULL;
    regex_t rg_t;
    regmatch_t match;
    regcomp(&rg_t, pattern, REG_EXTENDED);
    if ((regexec(&rg_t, string, 1, &match, 0)) == 0)
    {
        *begin = (int)match.rm_so;
        *end = (int)match.rm_eo;
        int len = *end - *begin;
        word = (char *)malloc(sizeof(char) * (len + 1));
        int w = 0;
        for (int i = *begin; i < *end; i++)
        {
            word[w] = string[i];
            w++;
        }
        word[w] = '\0';
    }
    regfree(&rg_t);
    return word;
}
