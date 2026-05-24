/*
* File Name     : 170877_Harsh_Doubly_linklist_EX_T006_2.c
* Description   : In the same project, create one source file main.c.  In main.c you should have the following codes
		  to test your implementation.
* Author        : harsh_kerai
* Created       : 21-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/Doubly_Link_List/include/header.h"
#include <stdint.h>
#include <stdio.h>

void doubly_linklisttestcase()
{
	struct dnode *p = NULL;

	d_append(&p,3);

	d_display(p);

	printf ("\n No. of Elements in the DLL: %d\n", d_count(p));

	d_addatbeg(&p,6);

	d_display (p);

	printf ("\n No. of Elements in the DLL: %d\n", d_count(p));

	d_addafter(p,2,5);

	d_display (p);

	printf ("\n No. of Elements in the DLL: %d\n", d_count(p));

	d_delete(&p,6);

	d_display (p);

	printf ("\n No. of Elements in the DLL after deletion: %d\n", d_count(p));


}
