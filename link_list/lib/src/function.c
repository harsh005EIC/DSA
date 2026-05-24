
/*
* File Name     : function.c
* Description   : utility function for linklist
* Author        : harsh_kerai
* Created       : 12-05-2026
*/
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>


// Create and return a new node with given data
struct node *newNode(int data)
{
        struct node *temp = (struct node *)malloc(sizeof(struct node));
        temp->data = data;
        temp->next = NULL;
        return temp;
}

// Print all elements of linked list
void PrintList(struct node *head)
{
        struct node *current = head;

        while (current != NULL)
        {
                printf("%d -> ", current->data);

                current = current->next;
        }

        printf("NULL\n");
}

// Insert new node at beginning of list
void Push(struct node **headRef, int newData)
{
        struct node *newNode = (struct node *)malloc(sizeof(struct node));
        newNode->data = newData;

        newNode->next = *headRef;

        *headRef = newNode;
}

// Return total number of nodes in list
int Length(struct node *head)
{
        int count = 0;

        struct node *current = head;

        while (current != NULL)
        {
                count++;

                current = current->next;
        }

        return count;
}

// Change head pointer to NULL
void ChangeToNull(struct node **headRef)
{
        // Change the original head pointer
        *headRef = NULL;
}

// Build list by inserting nodes at head
struct node *AddAtHead()
{
        struct node *head = NULL;
        int i;

        for (i = 1; i < 6; i++)
        {
                Push(&head, i);
        }

        return head;
}

// Insert new node at end of list
void Append(struct node **headRef, int newData)
{
        struct node *newNode = (struct node *)malloc(sizeof(struct node));

        newNode->data = newData;
        newNode->next = NULL;

        if (*headRef == NULL)
        {
                *headRef = newNode;
                return;
        }

        struct node *current = *headRef;

        while (current->next != NULL)
        {
                current = current->next;
        }

        current->next = newNode;
}

// Build list using special case method
struct node *BuildWithSpecialCase()
{
        struct node *head = NULL;
        struct node *tail;
        int i;

        Push(&head, 1);

        tail = head;

        for (i = 2; i < 6; i++)
        {
                Push(&(tail->next), i);
                tail = tail->next;
        }

        return head;
}

// Build list using dummy node technique
struct node *BuildWithDummyNode()
{
        struct node dummy;
        struct node *tail = &dummy;

        int i;

        dummy.next = NULL;

        for (i = 1; i < 6; i++)
        {
                Push(&(tail->next), i);
                tail = tail->next;
        }

        return dummy.next;
}

// Build list using local reference technique
struct node *BuildWithLocalRef()
{
        struct node *head = NULL;

        struct node **lastPtrRef = &head;

        int i;

        for (i = 1; i < 6; i++)
        {
                Push(lastPtrRef, i);
                lastPtrRef = &((*lastPtrRef)->next);
        }

        return head;
}

// Create and return list {1,2,3}
struct node *BuildOneTwoThree()
{
        struct node *head = newNode(1);
        head->next = newNode(2);
        head->next->next = newNode(3);

        return head;
}


// Count occurrences of given value in list
int Count(struct node *head, int searchFor)
{
        int count = 0;

        while (head != NULL)
        {
                if (head->data == searchFor)
                {
                        count++;
                }
                head = head->next;
        }

        return count;
}

// Return data at given index position
int GetNth(struct node *head, int index)
{
        int count = 0;
        struct node *current = head;

        while (current != NULL)
        {
                if (count == index)
                {
                        return current->data;
                }

                count++;
                current = current->next;
        }

        assert(0);

        return -1;
}

// Delete all nodes from list
void DeleteList(struct node **headRef)
{
        struct node *current = *headRef;
        struct node *next;

        while (current != NULL)
        {
                next = current->next;

                free(current);

                current = next;
        }

        *headRef = NULL;
}


// Remove first node and return its data
int Pop(struct node **headRef)
{
        assert(*headRef != NULL);

        struct node *head = *headRef;

        int data = head->data;

        *headRef = head->next;

        free(head);

        return data;
}

// Insert node at specified index
void InsertNth(struct node **headRef, int index, int data)
{
        if (index == 0)
        {
                struct node *newNodePtr = newNode(data);

                newNodePtr->next = *headRef;

                *headRef = newNodePtr;

                return;
        }

        struct node *current = *headRef;

        int count = 0;

        while (current != NULL && count < index - 1)
        {
                current = current->next;
                count++;
        }

        assert(current != NULL);

        struct node *newNodePtr = newNode(data);

        newNodePtr->next = current->next;

        current->next = newNodePtr;
}

// Insert node into sorted linked list
void SortedInsert(struct node **headRef, struct node *newNodePtr)
{
        if (*headRef == NULL || (*headRef)->data >= newNodePtr->data)
        {
                newNodePtr->next = *headRef;

                *headRef = newNodePtr;

                return;
        }

        struct node *current = *headRef;

        while (current->next != NULL && current->next->data < newNodePtr->data)
        {
                current = current->next;
        }

        newNodePtr->next = current->next;

        current->next = newNodePtr;
}

// Sort linked list using insertion sort
void InsertSort(struct node **headRef)
{
        struct node *result = NULL;
        struct node *current = *headRef;
        struct node *next;

        while (current != NULL)
        {
                next = current->next;

                SortedInsert(&result, current);

                current = next;
        }

        *headRef = result;
}

// Append second list at end of first list
void Appendlist(struct node **aRef, struct node **bRef)
{

        if (*aRef == NULL)
        {
                *aRef = *bRef;
                return;
        }

        struct node *current = *aRef;

        while (current->next != NULL)
        {
                current = current->next;
        }

        current->next = *bRef;
}

// Remove duplicate adjacent nodes from sorted list
void RemoveDuplicates(struct node *head)
{
        struct node *current = head;
        while (current->next != NULL)
        {
                while (current->data == current->next->data)
                {
                        current->next = current->next->next;
                }
                current = current->next;
        }
        return;
}

// Move first node from source list to destination list
void MoveNode(struct node **destRef, struct node **sourceRef)
{
        struct node *current = *sourceRef;
        Push(&*destRef, current->data);

        struct node *temp = *sourceRef;
        *sourceRef = (*sourceRef)->next;
        free(temp);
}
