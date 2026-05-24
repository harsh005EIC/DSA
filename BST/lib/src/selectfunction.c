/*
 * File Name     : selectfunction.c
 * Description   : select task for BST.
 * Author        : harsh_kerai
 * Created       : 19-05-2026
 */
#include <stdio.h>
#include "/home/harsh005/170877_harsh/DSA/BST/include/header.h"

void select_function(int argc, char *argv[]){
    (void)argc;
    (void)argv;

#if EX == 1
      bst_array();

#elif EX == 2  || EX == 3
         bst_linklist();

#elif EX == 4
	bst_insertion();

#elif EX == 5
	bst_search();

#elif EX == 6
	bst_delete();

#elif EX == 7
	bst_copy();

#elif EX == 8
	bst_cmp();

#elif EX == 9
	bst_preorder();

#elif EX == 10
	 bst_postorder();
#else
        printf("Invalid module/task selection\n");
#endif
}
