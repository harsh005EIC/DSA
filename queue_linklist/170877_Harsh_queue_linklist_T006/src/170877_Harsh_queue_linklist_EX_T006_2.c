
/*
* File Name     : 170877_harsh_queue_linklist_EX_T006_2.c
* Description   : Assume you've got such a circular array, with a capacity of 10. Imagine that the even integer numbers
		  from 2 to 24 are added to and removed from the queue such that numbers are added in groups of three,
		  followed by one number being removed afterwards. For example, 2, 4, and 6 would be added, then one 
		  number removed, followed by the next three numbers being added, then one removed, and so on.
* Author        : harsh_kerai
* Created       : 12-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/queue_linklist/include/header.h"

#include <ctype.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define MAX 10

void circular_array()
{
        Queue q;
        initQueue(&q);

        int num = 2;

        while (num <= 24)
        {
                for (int i = 0; i < 3 && num <= 24; i++)
                {
                        enqueue(&q, num);
                        num += 2;
                }

                dequeue(&q);
        }

        displayArray(&q);
}
