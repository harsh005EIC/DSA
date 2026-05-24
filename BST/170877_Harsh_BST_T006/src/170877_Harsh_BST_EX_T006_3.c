/*
 * File Name     : 170877_harsh_BST_EX_T006_2.c
 * Description   : Perform  Post order , Pre order and in order traversal using array and link list for binary tree.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */

#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

int bst_linklist()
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

        printf("\nInorder Traversal: ");
        inorder(root);

        printf("\nPreorder Traversal: ");
        preorder(root);

        printf("\nPostorder Traversal: ");
        postorder(root);

        printf("\n");

        return 0;
}
