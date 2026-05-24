
/*
* File Name     : 170877_harsh_linklist_EX_T006_2.c
* Description   : Return data at given index position.
* Author        : harsh_kerai
* Created       : 13-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
void GetNthTest()
{
        struct node *myList = BuildOneTwoThree();

        printf("%d\n", GetNth(myList, 0)); // 1
        printf("%d\n", GetNth(myList, 1)); // 2
        printf("%d\n", GetNth(myList, 2)); // 3

        return;
}
