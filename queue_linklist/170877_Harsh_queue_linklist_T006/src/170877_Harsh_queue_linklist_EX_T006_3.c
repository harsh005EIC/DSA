/*
* File Name     : 170877_harsh_queue_linklist_EX_T006_3.c
* Description   : Create a program that simulates a to-do list manager using a queue. The program should allow users
		  to perform the following operations:
* Author        : harsh_kerai
* Created       : 12-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/queue_linklist/include/header.h"
void to_do_list()
{
        Queue q;
        initQueue(&q);

        int value;
        for (int i = 0; i < 10; i++)
        {
                scanf("%d", &value);

                if (inqueue(&q, value))
                        continue;

                enqueue(&q, value);
        }
	display_to_do(&q);
}
