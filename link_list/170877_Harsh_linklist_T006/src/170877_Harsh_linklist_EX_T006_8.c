/*
* File Name     : 170877_harsh_linklist_EX_T006_8.c
* Description   : Append second list at end of first list.
* Author        : harsh_kerai
* Created       : 14-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
#include <stdio.h>
#include <string.h>

void AppendlistTest()
{
        char input[100];
        int value;

        struct node *ahead = NULL;
        struct node *bhead = NULL;

        printf("Enter numbers for A list (type NULL to stop):\n");

        while (1)
        {
                scanf("%s", input);

                if (strcmp(input, "NULL") == 0)
                        break;

                value = atoi(input);

                Append(&ahead, value);
        }

        printf("Enter numbers for B list (type NULL to stop):\n");

        while (1)
        {
                scanf("%s", input);

                if (strcmp(input, "NULL") == 0)
                        break;

                value = atoi(input);

                Append(&bhead, value);
        }

        Appendlist(&ahead, &bhead);
        PrintList(ahead);
}
