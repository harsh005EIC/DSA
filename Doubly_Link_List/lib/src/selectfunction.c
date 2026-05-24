/*
* File Name     : selectfunction.c
* Description   : select task for execution.
* Author        : harsh_kerai
* Created       : 21-05-2026
*/

#include <stdio.h>
#include "/home/harsh005/170877_harsh/DSA/Doubly_Link_List/include/header.h"

void select_function(int argc, char *argv[]){
    (void)argc;
    (void)argv;

#if EX == 1
	doubly_linklist_op();

#elif EX == 2
	doubly_linklisttestcase();

#elif EX == 3
	doubly_linklist_as_circularlinklist();

#else
        printf("Invalid module/task selection\n");
#endif
}
