
/*
* File Name     : 170877_harsh_linklist_EX_T006_5.c
* Description   : Insert node at specified index.
* Author        : harsh_kerai
* Created       : 13-05-2026
*/
#include <stdio.h>
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
void InsertNthTest()
{
        struct node *head = NULL;

        InsertNth(&head, 0, 13);

        PrintList(head);

        InsertNth(&head, 1, 42);
        PrintList(head);

        InsertNth(&head, 1, 5);
        PrintList(head);

        DeleteList(&head);

        return;
}
