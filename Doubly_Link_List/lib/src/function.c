/*
* File Name     : function.c
* Description   : utility function for Doubly linklist.
* Author        : harsh_kerai
* Created       : 21-05-2026
*/

#include <stdio.h>
#include <stdint.h>
#include "/home/harsh005/170877_harsh/DSA/Doubly_Link_List/include/header.h"



//create newnode in doublylinklist
struct dnode *createnode(int16_t value)
{
	struct dnode *node=(struct dnode*)malloc(sizeof(struct dnode));
	node->prev=NULL;
	node->data=value;
	node->next=NULL;

return node;
}

void d_append(struct dnode **s, int16_t num)
{
	struct dnode *newnode=createnode(num);

	if(*s == NULL)
	{
		*s=newnode;
		return;
	}

	struct dnode *temp=*s;

	while(temp->next != NULL)
	{
		temp=temp->next;
	}

	temp->next=newnode;
	newnode->prev=temp;
}

void d_addatbeg(struct dnode **s, int num)
{
	if(*s == NULL)
	{
		struct dnode *node=createnode(num);
		*s=node;
		return;
	}
	struct dnode *node=createnode(num);
	node->next=*s;
	(*s)->prev=node;
	*s=node;

	return;
}

void d_display(struct dnode *head)
{
	if(head == NULL)
	{
		printf("NULL");
		return;
	}

	printf("NULL - ");
	struct dnode *temp=head;

	while(temp != NULL)
	{
		printf("%d",temp->data);
		if(temp->next != NULL)
                {
                        printf(" <-> ");
                }

		temp=temp->next;
	}
	printf(" - NULL\n");
}

void d_addafter(struct dnode *head, int loc, int num)
{
	if(head==NULL)
	{
	 return;
	}
	if(loc == 0)
	{
		printf("loc is not equal to 0\n");
		return;
	}
	struct dnode *temp=head;

	for(int i = 1; i < loc && temp != NULL; i++)
        {
                temp = temp->next;
        }

        if(temp == NULL)
        {
                return;
        }

	struct dnode *node=createnode(num);

	if(temp->next == NULL)
	{
		node->prev=temp;
		temp->next=node;
		return;
	}

	node->next=temp->next;
	temp->next->prev=node;
	node->prev=temp;
	temp->next=node;

}
int16_t d_count (struct dnode *head)
{
	int16_t count=0;
	if(head == NULL)
	{
		return 0;
	}
	struct dnode *temp = head;
	while(temp != 0)
	{
		count++;
		temp=temp->next;
	}
	return count;
}

void d_delete(struct dnode **head,int data)
{
	if(*head == NULL)
	{
		printf("List is empty\n");
		return;
	}

	struct dnode *temp = *head;

	if(temp->data == data)
	{
		struct dnode *deletenode = *head;
		*head = (*head)->next;
		if(*head != NULL)
		{
			(*head)->prev=NULL;
		}
		free(deletenode);
		return;
	}

	while(temp->data != data && temp != NULL)
	{
		temp=temp->next;
	}

	if(temp == NULL)
	{
		printf("data not found");
		return;
	}

	temp->prev->next = temp->next;

	if(temp->next != NULL)
	{
		temp->next->prev=temp->prev;
	}

	free(temp);

	return;
}



//function for doubly linklist as circular linklist

void  d_cl_append(struct dnode **head,int data)
{

	struct dnode *newnode=createnode(data);
	if(*head == NULL)
	{
		*head=newnode;
		(*head)->next=*head;
		(*head)->prev=*head;

		return;
	}
	struct dnode *temp=*head;

	while(temp->next != *head)
	{
		temp=temp->next;
	}
	temp->next=newnode;
	newnode->next = *head;
	newnode->prev = temp;
	(*head)->prev = newnode;
}

void d_cl_display(struct dnode *head)
{
        struct dnode *current = head;
        if (head == NULL)
        {
                printf("List is empty\n");
                return;
        }
        do
        {
                printf("%d", current->data);
                if(current->next != head)
			printf(" <-> ");
		current = current->next;
        } while (current != head);

}
void d_cl_addatbeg(struct dnode **head, int num)
{
	struct dnode *newnode = createnode(num);
	if(*head == NULL)
	{
		*head=newnode;
		(*head)->prev = *head;
		(*head)->next = *head;

		return;
	}

	newnode->next = *head;
	newnode->prev = (*head)->prev;
	(*head)->prev->next=newnode;
	(*head)->prev = newnode;

	*head=newnode;

}

/*adds a new node after the specified number of nodes*/
void d_cl_addafter(struct dnode *head, int loc, int num)
{
	if(head==NULL)
        {
         return;
        }
        if(loc <= 0)
        {
                printf("loc is not equal to 0\n");
                return;
        }
	struct dnode *temp=head;

        for(int i = 1; i < loc ; i++)
        {
                temp = temp->next;
		if(temp == head)
		{
			return;
		}
        }

        if(temp == head)
        {
                return;
        }

        struct dnode *node=createnode(num);

	node->next=temp->next;
	temp->next->prev=node;

	node->prev=temp;
	temp->next=node;

}

/*counts the number of nodes present in the linked list*/
int16_t d_cl_count (struct dnode *q)
{
	int16_t count=0;
	struct dnode *current = q;

	if(q == NULL)
	{
		return 0;
	}
	do{
		count++;
		current=current->next;
	}while(current != q);

return count;
}

/*deletes the specified node from the doubly linked list*/
void d_cl_delete(struct dnode **head, int data)
{
        if(*head == NULL)
        {
                printf("List is empty\n");
                return;
        }

        struct dnode *temp = *head;

        if(temp->data == data)
        {

		if( temp->next == (*head) )
		{
			free(*head);
			*head=NULL;
			return;
		}

                struct dnode *deletenode = *head;
		(*head)->prev->next = (*head)->next;
		(*head)->next->prev = (*head)->prev;

                *head = (*head)->next;
                free(deletenode);
                return;
        }

        while(temp->data != data)
        {
                temp=temp->next;
		if(temp == (*head))
		{
			printf("node not found");
			return;
		}
        }

        temp->prev->next = temp->next;
        temp->next->prev = temp->prev;

        free(temp);

}
