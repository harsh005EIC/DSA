/*
 * File Name     : 170877_harsh_BST_EX_T006_4.c
 * Description   : Preorder Traversal Without Recursion.
 * Author        : harsh_kerai
 * Created       : 22-05-2026
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>
#define MAX 100

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

void preorder_stack(struct node *root)
{
        if (root == NULL)
                return;

        struct node *stack[MAX];
        int top = -1;

        stack[++top] = root;

        while (top != -1)
        {
                struct node *temp = stack[top--];

                printf("%d ", temp->data);

                if (temp->right != NULL)
                        stack[++top] = temp->right;

                if (temp->left != NULL)
                        stack[++top] = temp->left;
        }
}

int bst_preorder()
{

        struct node *root = NULL;
        int16_t n, value;

        printf("Enter number of nodes: ");
        scanf("%hd", &n);

        printf("Enter %d values:\n", n);
        for (int16_t i = 0; i < n; i++)
        {
                scanf("%hd", &value);
                root = insert(root, value);
        }

        printf("Preorder Traversal:\n");
        preorder_stack(root);
        printf("\n");
        return 0;
}
