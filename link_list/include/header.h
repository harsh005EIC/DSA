#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>
#include <stdlib.h>

// Node structure
struct node
{
        int data;
        struct node *next;
};

// Function declarations
void select_function(int argc, char *argv[]);

// Print List
void PrintList(struct node *head);
struct node *newNode(int data);

// Insert node at head
void Push(struct node **headRef, int newData);

// Return number of nodes
int Length(struct node *head);

// Change head pointer to NULL
void ChangeToNull(struct node **headRef);

// Build list by adding at head
struct node *AddAtHead();

// Append node at tail
void Append(struct node **headRef, int newData);

// Build list using special case + tail pointer
struct node *BuildWithSpecialCase();

// Build list using temporary dummy node
struct node *BuildWithDummyNode();

// Build list using local reference
struct node *BuildWithLocalRef();

// Count occurrences of given value in list
void CountTest(void);
struct node *BuildOneTwoThree();
int Count(struct node *head, int searchFor);

// Return data at given index position
void GetNthTest(void);
int GetNth(struct node *head, int index);

// Delete all nodes from list
void DeleteListTest(void);
void DeleteList(struct node **headRef);

// Remove first node and return its data
int Pop(struct node **headRef);
void popTest();

// Insert node at specified index
void InsertNth(struct node **headRef, int index, int data);
void InsertNthTest(void);

// Insert node into sorted linked list
void SortedInsert(struct node **headRef, struct node *newNode);
void SortedInsertTest(void);

// Sort linked list using insertion sort
void InsertSort(struct node **headRef);
void InsertsortTest();

// Append second list at end of first list
void AppendlistTest(void);
void Appendlist(struct node **aRef, struct node **bRef);

// Remove duplicate adjacent nodes from sorted list
void RemoveDuplicatesTest(void);
void RemoveDuplicates(struct node *head);

// Move first node from source list to destination list
void MoveNodeTest();
void MoveNode(struct node **destRef, struct node **sourceRef);
#endif
