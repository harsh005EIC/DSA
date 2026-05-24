/*
 * File Name     : 170877_harsh_BST_EX_T006_4.c
 * Description   : write a program to copy a binary search tree using recursion.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

int bst_copy()
{

        struct node *root = NULL;
        struct node *copy = NULL;
        int16_t n, value;

        printf("Enter number of nodes: ");
        scanf("%hd", &n);

        printf("Enter %d values:\n", n);
        for (int16_t i = 0; i < n; i++)
        {
                scanf("%hd", &value);
                root = insert(root, value);
        }

        printf("\nInorder Traversal: \n");
        inorder(root);
        printf("\n");

        printf("\nCopied BST:\n");
        copy = copytree(root);
        inorder(copy);
        printf("\n");
        return 0;
}
