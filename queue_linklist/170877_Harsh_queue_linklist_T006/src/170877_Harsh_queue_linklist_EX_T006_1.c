
/*
* File Name     : 170877_harsh_queue_linklist_EX_T006_1.c
* Description   :  A palindrome is a string that reads the same backward as forward, e.g. "ABCBA" or "Madam, I'm Adam".
                  Your application will read strings from the user, and for each string the user inputs, it should print
                   a message indicating to the user whether or not the string is a palindrome
* Author        : harsh_kerai
* Created       : 12-05-2026
*/

#include "/home/harsh005/170877_harsh/DSA/queue_linklist/include/header.h"

#include <stdio.h>
#include <string.h>

#define MAX 1000

int check_palindrome()
{
        char str[MAX];

        printf("Enter a string: ");
        fgets(str, sizeof(str), stdin);

        str[strcspn(str, "\n")] = '\0';

        if (isPalindrome(str))
        {
                printf("The string is a palindrome.\n");
        }
        else
        {
                printf("The string is NOT a palindrome.\n");
        }

        return 0;
}
