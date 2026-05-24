/*
* File Name     : 170877_Harsh_Doubly_linklist_EX_T006_2.c
* Description   : Write a program to implement doubly link list as  a Circular Link List.
* Author        : harsh_kerai
* Created       : 21-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/Doubly_Link_List/include/header.h"
#include <stdint.h>
#include <stdio.h>


void doubly_linklist_as_circularlinklist()
{
        int16_t op;
        struct dnode *head = NULL;

        while (1)
        {

                printf("1.Append\n");
                printf("2.Adds a new node at the beginning.\n");
                printf("3.Adds a new node after the specified number of nodes.\n");
                printf("4.Displays the contents of the linked list.\n");
                printf("5.Counts the number of nodes present in the linked list.\n");
                printf("6.Deletes the specified node from the doubly linked list.\n");
                printf("7.exit\n");

                printf("choose operation:");
                scanf("%hd", &op);
                printf("\n\n");

                if (op == 1)
                {
                        // append node in doubly linklist
                        int16_t data;
                        printf("Enter data to append:");
                        scanf("%hd", &data);

                        d_cl_append(&head, data);
                        d_cl_display(head);
                }
                else if (op == 2)
                {
                        int16_t data;
                        printf("Enter data to add at the beginning:");
                        scanf("%hd", &data);

                        d_cl_addatbeg(&head, data);
                        d_cl_display(head);
                }
                else if(op == 3)
                {
                        int16_t data;
                        int16_t position;
                        printf("Enter Data:");
                        scanf("%hd",&data);
                        printf("Enter position:");
                        scanf("%hd",&position);

                        d_cl_addafter(head,position,data);
                        d_cl_display(head);
                }
                else if (op == 4)
                {
                        d_cl_display(head);
                }

                else if (op == 5)
                {
                        int16_t count=0;
                        count=d_cl_count (head);
                        d_cl_display(head);
			printf("\n");
                        printf("the number of nodes present in the linked list:%d\n",count);
                }
                else if (op == 6)
                {
                        int16_t data;
                        printf("Enter data to delete from doubly link list:");
                        scanf("%hd", &data);
                        d_cl_display(head);
			printf("\n");
                        d_cl_delete(&head, data);
			printf("\n");
                        d_cl_display(head);
                }
                else if (op == 7)
                {
                        break;
                }

                printf("\n");
        }
}
