
/*
* File Name     : 170877_harsh_linklist_EX_T006_10.c
* Description   : Remove duplicate adjacent nodes from sorted list.
* Author        : harsh_kerai
* Created       : 14-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
#include <stdio.h>
#include <string.h>

void RemoveDuplicatesTest()
{
        char input[100];
        int value;

        struct node *head = NULL;

        printf("Enter numbers for list (type NULL to stop):\n");

        while (1)
        {
                scanf("%s", input);

                if (strcmp(input, "NULL") == 0)
                        break;

                value = atoi(input);

                Append(&head, value);
        }

        InsertSort(&head);
        RemoveDuplicates(head);
        PrintList(head);
}
