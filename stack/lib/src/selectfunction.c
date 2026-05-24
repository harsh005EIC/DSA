/*
* File Name     : selectfunction.c
* Description   : select function for stack.
* Author        : harsh_kerai
* Date          : 18/05/2026
*/

#include <stdio.h>
#include "/home/harsh005/170877_harsh/DSA/stack/include/header.h"

void select_function(int argc, char *argv[]){
    (void)argc;
    (void)argv;

#if EX == 1
      bracket_match(argc, argv);

#else
        printf("Invalid module/task selection\n");
#endif
}
