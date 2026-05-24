/*
 * File Name     : 170877_harsh_BST_EX_T006_3.c
 * Description   : Perform Binary search, insertion and deletion using binary tree.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

int bst_search()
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
        printf("\n");

        int16_t key;
        printf("Enter key to find: ");
        scanf("%hd", &key);
        struct node *node = search(root, key);
        if (node != NULL)
        {
                printf("Found: %d\n", node->data);
        }
        else
        {
                printf("Key not found!\n");
        }
        return 0;
}
