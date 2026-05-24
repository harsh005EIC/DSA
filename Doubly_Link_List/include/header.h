#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>
#include <stdint.h>

void select_function(int argc, char *argv[]);


struct dnode{
	struct dnode *prev;
	int16_t data;
	struct dnode *next;
};


void doubly_linklist_op();
struct dnode *createnode(int16_t value);
void d_append(struct dnode **s, int16_t num);
void d_display(struct dnode *head);


/*adds a new node at the beginning of the doubly linked list*/
void d_addatbeg(struct dnode **s, int num);

/*adds a new node after the specified number of nodes*/
void d_addafter(struct dnode *q, int loc, int num);

/*counts the number of nodes present in the linked list*/
int16_t d_count (struct dnode *q);

/*deletes the specified node from the doubly linked list*/
void d_delete(struct dnode **s, int num);

// you should have the following codes to test your implementation.
void doubly_linklisttestcase(void);

//doubly linklist as circular linklist
void doubly_linklist_as_circularlinklist(void);

void  d_cl_append(struct dnode **head,int data);

void d_cl_display(struct dnode *head);
/*adds a new node at the beginning of the doubly linked list*/
void d_cl_addatbeg(struct dnode **head, int data);

/*adds a new node after the specified number of nodes*/
void d_cl_addafter(struct dnode *q, int loc, int num);

/*counts the number of nodes present in the linked list*/
int16_t d_cl_count (struct dnode *q);

/*deletes the specified node from the doubly linked list*/
void d_cl_delete(struct dnode **s, int num);
#endif
