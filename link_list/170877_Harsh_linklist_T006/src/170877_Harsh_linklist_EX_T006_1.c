
/*
* File Name     : 170877_harsh_linklist_EX_T006_1.c
* Description   : Count occurrences of given value in list
* Author        : harsh_kerai
* Created       : 12-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"

void CountTest()
{
        struct node *myList = BuildOneTwoThree();

        int count = Count(myList, 2);

        printf("Count of 2 = %d\n", count);
}
