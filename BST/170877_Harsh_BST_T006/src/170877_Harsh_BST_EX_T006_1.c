/*
 * File Name     : 170877_harsh_BST_EX_T006_1.c
 * Description   :  Implement Tree with Arrays & Link list.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

#include <stdio.h>

int bst_array()
{
        int n, value;

        init();

        printf("Enter number of nodes: ");
        scanf("%d", &n);

        printf("Enter %d values:\n", n);
        for (int i = 0; i < n; i++)
        {
                scanf("%d", &value);
                insert_Array(value);
        }

        printf("\nInorder Traversal: ");
        inorder_Array(0);
        printf("\n");

        return 0;
}
