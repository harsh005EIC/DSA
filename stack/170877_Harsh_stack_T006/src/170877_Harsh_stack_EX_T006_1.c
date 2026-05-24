/*
 * File Name     : 170877_Harsh_stack_EX_T006_1.c
 * Description   : Implement  braket matching problem using stack
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include "/home/harsh005/170877_harsh/DSA/stack/include/header.h"
#include <stdio.h>
#include <stdlib.h>

#define SIZE 1000


int bracket_match(int argc, char *argv[])
{
    FILE *fp = stdin;

    if (argc == 2)
    {
        fp = fopen(argv[1], "r");

        if (fp == NULL)
        {
            printf("Unable to open file\n");
            return 1;
        }
    }

    if (bracketMatching(fp))
    {
        printf("Balanced Brackets\n");
    }
    else
    {
        printf("Not Balanced\n");
    }

    if (fp != stdin)
    {
        fclose(fp);
    }

    return 0;
}
