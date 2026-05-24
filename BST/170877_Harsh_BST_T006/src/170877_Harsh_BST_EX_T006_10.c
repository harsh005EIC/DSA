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

void postorder_stack(struct node *root)
{
        if (root == NULL)
                return;

        struct node *stack1[MAX];
        struct node *stack2[MAX];

        int top1 = -1;
        int top2 = -1;

        stack1[++top1] = root;

        while (top1 != -1)
        {
                struct node *temp = stack1[top1--];

                stack2[++top2] = temp;

                if (temp->left != NULL)
                        stack1[++top1] = temp->left;

                if (temp->right != NULL)
                        stack1[++top1] = temp->right;
        }

        while (top2 != -1)
        {
                printf("%d ", stack2[top2--]->data);
        }
}

int bst_postorder()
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

        printf("postorder Traversal:\n");
        postorder_stack(root);
        printf("\n");
        return 0;
}
