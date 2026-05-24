
/*
* File Name     : 170877_harsh_linklist_EX_T006_6.c
* Description   : Insert node into sorted linked list
* Author        : harsh_kerai
* Created       : 14-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
void SortedInsertTest()
{
        struct node *head = NULL;
        int value;

        printf("Enter numbers (Ctrl + D to stop):\n");

        while (scanf("%d", &value) == 1)
        {
                SortedInsert(&head, newNode(value));
        }

        printf("\nSorted List:\n");
        PrintList(head);
        return;
}
