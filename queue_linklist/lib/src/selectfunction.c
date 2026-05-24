/*
* File Name     : lib/src/selectfunction.c
* Description   : select task for queue using linklist
* Author        : harsh_kerai
* Created       : 12-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/queue_linklist/include/header.h"
#include <stdio.h>

void select_function(int argc, char *argv[])
{
        (void)argc;
        (void)argv;

#if EX == 1
	check_palindrome();

#elif EX == 2
	circular_array();

#elif EX == 3
	 to_do_list();
#else
        printf("Invalid module/task selection\n");
#endif
}
