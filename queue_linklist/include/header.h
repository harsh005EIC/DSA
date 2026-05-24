#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>


void select_function(int argc, char *argv[]);

//   Node structure (linked list)
typedef struct list {
    int data;
    struct list* next;
} list;

//Queue structure
typedef struct queue_header {
    list* front;
    list* back;
} queue;

//Queue structure
typedef struct
{
    char arr[10];
    int front;
    int rear;
} Queue;

//   Create a new empty queue
queue* queue_new();

//   Check if queue is empty
bool queue_empty(queue* Q);

//   Insert element at back
void enq(queue* Q, int x);

//   Remove from front
int deq(queue* Q);

//  print Queue
void print_queue(queue* Q);

//Check palindrome
int check_palindrome();
int isPalindrome(char str[]);


//EX=2
void circular_array();

// Check if queue is empty
int isEmpty(Queue *q);

void initQueue(Queue *q);

// Enqueue operation
void enqueue(Queue *q, int value);

// Dequeue operation
char dequeue(Queue *q);

// Display internal array state
void displayArray(Queue *q);



//EX=3
void to_do_list();
int inqueue(Queue *q, int value);
void display_to_do(Queue *q);

#endif
