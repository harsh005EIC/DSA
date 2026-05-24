
/*
* File Name     : 170877_harsh_linklist_EX_T006_3.c
* Description   : Delete all nodes from list
* Author        : harsh_kerai
* Created       : 13-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
void DeleteListTest(void)
{
        struct node *myList = BuildOneTwoThree();

        DeleteList(&myList);

        if (myList == NULL)
        {
                printf("List deleted successfully\n");
        }

        return;
}
