/*
 * File Name     : 170877_harsh_circular_linklist_EX_T006_1.c
 * Description   : circular linklist operations.
 * Author        : harsh_kerai
 * Created       : 20-05-2026
 */
#include <stdio.h>
#include <stdlib.h>

struct Node
{
        int data;
        struct Node *next;
};

struct Node *createNode(int data)
{
        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
        if (newNode == NULL)
        {
		printf("Memory allocation failed\n");
        	return NULL;
        }
        newNode->data = data;
        newNode->next = NULL;
        return newNode;
}

void insertAtBeginning(struct Node **head, int data)
{
        struct Node *newnode=createNode(data);

	if (newnode == NULL)
	return;

	if(*head == NULL)
	{
		newnode->next=newnode;
		*head=newnode;
		return;
	}

	struct Node *temp= (*head);
	while(temp->next != *head)
	{
		temp=temp->next;
	}
	temp->next=newnode;
	newnode->next=*head;
	*head=newnode;

}

void insertAtEnd(struct Node **head, int data)
{
	struct Node *newnode = createNode(data);

	if(newnode == NULL)
	return;

	if(*head == NULL)
	{
		newnode->next=newnode;
		*head=newnode;
		return;
	}
	struct Node *temp = *head;
	while(temp->next != *head)
	{
		temp=temp->next;
	}
	temp->next=newnode;
	newnode->next=*head;

}

void deleteNode(struct Node **head, int data)
{
	if (*head == NULL)
        return;

	struct Node *temp = *head;

	if(temp->next == temp && temp->data == data)
	{
		free(temp);
		*head=NULL;
		return;
	}


	if(temp->data == data)
	{
		struct Node *Node=*head;
		while(Node->next != *head)
		{
			Node=Node->next;
		}

		Node->next=temp->next;
		*head=temp->next;
		free(temp);
		return;
	}

	while(temp->next != *head)
	{
		if(temp->next->data == data)
		{
			 struct Node *deleteNode = temp->next;
            		 temp->next = deleteNode->next;
            		 free(deleteNode);
            		 return;
		}
		temp=temp->next;
	}
}

void display(struct Node *head)
{
        struct Node *current = head;
        if (head == NULL)
        {
                printf("List is empty\n");
                return;
        }
        do
        {
		printf("%d ", current->data);
                current = current->next;
        } while (current != head);

}

int print_sum(struct Node *head)
{
        struct Node *current = head;
	int sum=0;
        if (head == NULL)
        {
                printf("List is empty\n");
                return 0 ;
        }
        do
        {
		if(current->data % 2 == 0 )
		sum=sum+current->data;
                current = current->next;
        } while (current != head);

return sum;
}

int main()
{
        struct Node *head = NULL;
        insertAtBeginning(&head, 1);
        insertAtEnd(&head, 2);
        insertAtEnd(&head, 3);
        insertAtBeginning(&head, 4);
        printf("Circular Linked List:\n ");
        display(head);
        printf("\n");
	deleteNode(&head, 2);
        printf("Circular Linked List after deleting 2: \n");
        display(head);
	printf("\n");

	printf("%d",print_sum(head));
	printf("\n");
        return 0;
}
