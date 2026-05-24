/*
 * File Name     : 170877_harsh_BST_EX_T006_4.c
 * Description   : Write a program to compare two BST using recursion.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

int bst_cmp()
{

        struct node *root1 = NULL;
        struct node *root2 = NULL;
        int16_t n, value;

        printf("Enter number of nodes for first tree: ");
        scanf("%hd", &n);

        printf("Enter %d values:\n", n);
        for (int16_t i = 0; i < n; i++)
        {
                scanf("%hd", &value);
                root1 = insert(root1, value);
        }

        printf("\nInorder Traversal: \n");
        inorder(root1);
        printf("\n");

        printf("Enter number of nodes for second tree: ");
        scanf("%hd", &n);

        printf("Enter %d values:\n", n);
        for (int16_t i = 0; i < n; i++)
        {
                scanf("%hd", &value);
                root2 = insert(root2, value);
        }

        printf("\nInorder Traversal: \n");
        inorder(root2);
        printf("\n");

        if (compare(root1, root2))
        {
                printf("\n\nBSTs are equal\n");
        }
        else
        {
                printf("\n\nBSTs are not equal\n");
        }

        return 0;
}
