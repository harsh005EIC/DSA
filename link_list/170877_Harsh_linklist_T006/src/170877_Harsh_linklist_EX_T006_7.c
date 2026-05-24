
/*
* File Name     : 170877_harsh_linklist_EX_T006_7.c
* Description   : Sort linked list using insertion sort.
* Author        : harsh_kerai
* Created       : 14-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
void InsertsortTest()
{
        int value;
        struct node *head = NULL;
        printf("Enter numbers (Ctrl + D to stop):\n");

        while (scanf("%d", &value) == 1)
        {
                Append(&head, newNode(value));
        }

        InsertSort(&head);
        PrintList(head);
}
