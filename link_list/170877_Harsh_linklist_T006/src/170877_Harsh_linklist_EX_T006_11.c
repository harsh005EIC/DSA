
/*
* File Name     : 170877_harsh_linklist_EX_T006_11.c
* Description   : // Move first node from source list to destination list.
* Author        : harsh_kerai
* Created       : 14-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
#include <stdio.h>
#include <string.h>

void MoveNodeTest()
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

        PrintList(ahead);
        PrintList(bhead);
        MoveNode(&ahead, &bhead);

        PrintList(ahead);
        PrintList(bhead);
}
