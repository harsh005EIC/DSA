/*
* File Name     : selectfunction.c
* Description   : select task.
* Author        : harsh_kerai
* Created       : 12-05-2026
*/
#include <stdio.h>
#include "/home/harsh005/170877_harsh/DSA/link_list/include/header.h"

void select_function(int argc, char *argv[]){
    (void)argc;
    (void)argv;

#if EX == 1
	CountTest();

#elif EX == 2
	GetNthTest();

#elif EX == 3
	DeleteListTest();

#elif EX == 4
	 popTest();

#elif EX == 5
	InsertNthTest();

#elif EX == 6
	SortedInsertTest();

#elif EX == 7
	InsertsortTest();

#elif EX == 8
	AppendlistTest();

#elif EX == 10
	RemoveDuplicatesTest();

#elif EX == 11
	MoveNodeTest();
#else
        printf("Invalid module/task selection\n");
#endif
}
