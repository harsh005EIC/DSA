/*
* File Name     : lib/src/function.c
* Description	: utility function for queue_linklist
* Author        : harsh_kerai
* Created       : 12-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/queue_linklist/include/header.h"

#include <ctype.h>
#include <stdbool.h>
#include <stdio.h>
#include <stdlib.h>

//   Create a new empty queue
queue *queue_new()
{
        queue *Q = (queue *)malloc(sizeof(queue));
        if (Q == NULL)
                exit(1);

        list *dummy = (list *)malloc(sizeof(list));
        if (dummy == NULL)
                exit(1);

        dummy->next = NULL;

        Q->front = dummy;
        Q->back = dummy;

        return Q;
}

//   Check if queue is empty
bool queue_empty(queue *Q)
{
        return Q->front == Q->back;
}

//   Insert element at back
void enq(queue *Q, int x)
{
        list *new_dummy = (list *)malloc(sizeof(list));
        if (new_dummy == NULL)
                exit(1);

        Q->back->data = x; // fill old dummy with data
        Q->back->next = new_dummy;

        new_dummy->next = NULL;

        Q->back = new_dummy; // move back pointer
}

//   Remove from front
int deq(queue *Q)
{
        if (queue_empty(Q))
        {
                printf("Error: dequeue from empty queue\n");
                exit(1);
        }

        list *old_front = Q->front;
        int x = old_front->data;

        Q->front = old_front->next;

        free(old_front); // safe: node is no longer reachable

        return x;
}

//  print Queue
void print_queue(queue *Q)
{
        list *cur = Q->front;

        printf("Queue: ");
        while (cur != Q->back)
        {
                printf("%d ", cur->data);
                cur = cur->next;
        }
        printf("\n");
}

int isPalindrome(char str[])
{
        queue *q = queue_new();

        char cleaned[1000];
        int j = 0;

        for (int i = 0; str[i] != '\0'; i++)
        {
                if (isalpha(str[i]))
                {
                        char ch = tolower(str[i]);

                        cleaned[j++] = ch;
                        enq(q, ch);
                }
        }

        cleaned[j] = '\0';

        for (int i = j - 1; i >= 0; i--)
        {
                if (cleaned[i] != deq(q))
                {
                        return 0;
                }
        }

        return 1;
}

// function for queue using linklist Question 2

// Check if queue is empty
int isEmpty(Queue *q)
{
        return (q->front == q->rear);
}

// Initialize queue
void initQueue(Queue *q)
{
        q->front = 0;
        q->rear = 0;
}

// Enqueue operation
void enqueue(Queue *q, int value)
{
        q->arr[q->rear] = value;
        q->rear = (q->rear + 1)%10;
}

// Dequeue operation
char dequeue(Queue *q)
{
        int value = q->arr[q->front];

        // Optional: clear removed position
        q->arr[q->front] = 0;

        q->front = (q->front + 1)%10;

        return value;
}

// Display internal array state
void displayArray(Queue *q)
{
        printf("\nFinal Circular Array State:\n\n");

        for (int i = 0; i < 10; i++)
        {
                if (q->arr[i] == 0)
                {
                        printf("Index %d : empty\n", i);
                }
                else
                {
                        printf("Index %d : %d\n", i, q->arr[i]);
                }
        }

        printf("\nfront = %d\n", q->front);
        printf("rear  = %d\n", q->rear);
}

// function for queue using linklist Question 3

int inqueue(Queue *q, int value)
{

        int i;
        i = q->front;

        while (i < q->rear)
        {
                if (q->arr[i] == value)
                {
                        return 1;
                }
                i++;
        }
        return 0;
}
void display_to_do(Queue *q)
{
        printf("\nFinal Circular Array State:\n\n");

        for (int i = 0; i < q->rear; i++)
        {
                if (q->arr[i] == 0)
                {
                        printf("Index %d : empty\n", i);
                }
                else
                {
                        printf("Index %d : %d\n", i, q->arr[i]);
                }
        }

}
