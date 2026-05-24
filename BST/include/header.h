#ifndef HEADER_H
#define HEADER_H

#include <stdio.h>

struct node
{
    int data;
    struct node *left;
    struct node *right;
};

void select_function(int argc, char *argv[]);
//EX1

// Initialize tree
void init();

// Insert into BST
void insert_Array(int value);

// Inorder traversal
void inorder_Array(int i);

int bst_array(void);


// EX2
struct node* createNode(int value);
struct node* insert(struct node *root, int value);

/* Inorder traversal */
void inorder(struct node *root);

/* Preorder traversal */
void preorder(struct node *root);

/* Postorder traversal */
void postorder(struct node *root);

int bst_linklist();


//EX 3

int bst_insertion(void);
struct node* search(struct node* root,int key);
int bst_search(void);
struct node* search(struct node* root,int key);
int bst_delete(void);
struct node* delete_node(struct node *root, int key);
struct node* minvalue(struct node *root);


//EX 4
struct node* copytree(struct node *root);
int bst_copy();
int bst_cmp();
int compare(struct node *root1, struct node *root2);
int bst_preorder();
int bst_postorder();
#endif
