
/*
* File Name     : 170877_harsh_linklist_EX_T006_4.c
* Description   : Remove first node and return its data.
* Author        : harsh_kerai
* Created       : 13-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
#include <stdio.h>

void popTest()
{
        struct node *head = BuildOneTwoThree();
        PrintList(head);

        int a = Pop(&head);

        printf("%d\n", a); // 1

        PrintList(head);
        printf("Length = %d\n", Length(head)); // 0

        return;
}
