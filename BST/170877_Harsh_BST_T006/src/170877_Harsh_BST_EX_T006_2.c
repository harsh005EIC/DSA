/*
 * File Name     : 170877_harsh_BST_EX_T006_1.c
 * Description   :  Implement Tree with Arrays & Link list.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include <stdio.h>
#include <stdlib.h>

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

int bst_linklist()
{

        struct node *root = NULL;
        int n, value;

        printf("Enter number of nodes: ");
        scanf("%d", &n);

        printf("Enter %d values:\n", n);
        for (int i = 0; i < n; i++)
        {
                scanf("%d", &value);
                root = insert(root, value);
        }

        printf("\nInorder Traversal: ");
        inorder(root);

        printf("\nPreorder Traversal: ");
        preorder(root);

        printf("\nPostorder Traversal: ");
        postorder(root);

        printf("\n");

        return 0;
}
