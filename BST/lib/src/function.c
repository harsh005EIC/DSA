
/*
 * File Name     : lib/src/function.c
 * Description   : utility function which is used in BST Exercise.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"
#include <stdlib.h>

#include <stdio.h>


#define MAX 100
#define EMPTY -1

int tree[MAX];

/* Initialize tree */
void init()
{
    for (int i = 0; i < MAX; i++)
        tree[i] = EMPTY;
}

/* Insert into BST */
void insert_Array(int value)
{
    int i = 0;

    while (i < MAX)
    {
        if (tree[i] == EMPTY)
        {
            tree[i] = value;
            return;
        }

        if (value < tree[i])
            i = 2 * i + 1;   // left child
        else
            i = 2 * i + 2;   // right child
    }

    printf("Tree overflow!\n");
}

/* Inorder traversal */
void inorder_Array(int i)
{
    if (i >= MAX || tree[i] == EMPTY)
        return;

    inorder_Array(2 * i + 1);
    printf("%d ", tree[i]);
    inorder_Array(2 * i + 2);
}


// function for EX2 in BST

struct node* createNode(int value)
{
    struct node *newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

struct node* insert(struct node *root, int value)
{
    if (root == NULL)
        return createNode(value);

    if (value < root->data)
        root->left = insert(root->left, value);
    else
        root->right = insert(root->right, value);

    return root;
}


/* Inorder traversal */
void inorder(struct node *root)
{
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

/* Preorder traversal */
void preorder(struct node *root)
{
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

/* Postorder traversal */
void postorder(struct node *root)
{
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

//search in BST
struct node* search(struct node* root,int key){
        if(root == NULL){
                return NULL;
        }
        if(root->data == key){
                return root;
        }
        else if(root->data > key){
                return search(root->left,key);
        }
        else{
                return search(root->right,key);
        }
}

//delete in BST

struct node* minvalue(struct node *root)
{
    while(root->left != NULL)
    {
        root = root->left;
    }

    return root;
}

struct node* delete_node(struct node *root, int key)
{
    // key not found
    if(root == NULL)
    {
        return NULL;
    }

    // search node
    if(key < root->data)
    {
        root->left = delete_node(root->left, key);
    }
    else if(key > root->data)
    {
        root->right = delete_node(root->right, key);
    }

    // node found
    else
    {
        if(root->left == NULL && root->right == NULL)
        {
            free(root);
            return NULL;
        }

        else if(root->left == NULL)
        {
            struct node *temp = root->right;
            free(root);
            return temp;
        }

        else if(root->right == NULL)
        {
            struct node *temp = root->left;
            free(root);
            return temp;
        }

        struct node *temp = minvalue(root->right);

        root->data = temp->data;

        root->right = delete_node(root->right, temp->data);
    }

    return root;
}


// function for Ex 4 YPK Question 5


//copy tree
struct node* copytree(struct node *root)
{
    if(root == NULL)
    {
        return NULL;
    }

    struct node *newroot = createNode(root->data);

    newroot->left = copytree(root->left);
    newroot->right = copytree(root->right);

    return newroot;
}

//compare tree
int compare(struct node *root1, struct node *root2)
{
    if(root1 == NULL && root2 == NULL)
    {
        return 1;
    }

    if(root1 == NULL || root2 == NULL)
    {
        return 0;
    }

    if(root1->data != root2->data)
    {
        return 0;
    }

    return compare(root1->left, root2->left) &&
           compare(root1->right, root2->right);
}


