/*
* File Name     : function.c
* Description   : utility function for stack.
* Author        : harsh_kerai
* Date          : 18/05/2026
*/

#include "/home/harsh005/170877_harsh/DSA/stack/include/header.h"

#include <stdio.h>
#include <stdlib.h>

#define SIZE 1000

char stack[SIZE];
int top = 0;

/* Push */
void push(char ch)
{
    if (top == SIZE)
    {
        printf("Stack Overflow\n");
        return;
    }

    stack[top++] = ch;
}

/* Pop */
char pop()
{
    if (top == 0)
    {
        return '\0';
    }

    return stack[--top];
}

/* Check Empty */
int isEmpty()
{
    return top == 0;
}

/* Matching Function */
int isMatching(char open, char close)
{
    return (open == '(' && close == ')') ||
           (open == '{' && close == '}') ||
           (open == '[' && close == ']');
}

/* Bracket Matching */
int bracketMatching(FILE *fp)
{
    int ch;

    int in_string = 0;
    int in_char = 0;
    int in_single_comment = 0;
    int in_multi_comment = 0;

    int prev = 0;

    while ((ch = fgetc(fp)) != EOF)
    {
        /* -------- SINGLE LINE COMMENT -------- */
        if (in_single_comment)
        {
            if (ch == '\n')
            {
                in_single_comment = 0;
            }

            prev = ch;
            continue;
        }

        /* -------- MULTI LINE COMMENT -------- */
        if (in_multi_comment)
        {
            if (prev == '*' && ch == '/')
            {
                in_multi_comment = 0;
            }

            prev = ch;
            continue;
        }

        /* -------- STRING -------- */
        if (in_string)
        {
            if (ch == '"' && prev != '\\')
            {
                in_string = 0;
            }

            prev = ch;
            continue;
        }

        /* -------- CHARACTER -------- */
        if (in_char)
        {
            if (ch == '\'' && prev != '\\')
            {
                in_char = 0;
            }

            prev = ch;
            continue;
        }

        /* -------- START COMMENTS -------- */
        if (prev == '/' && ch == '/')
        {
            in_single_comment = 1;
            prev = ch;
            continue;
        }

        if (prev == '/' && ch == '*')
        {
            in_multi_comment = 1;
            prev = ch;
            continue;
        }

        /* -------- START STRING -------- */
        if (ch == '"')
        {
            in_string = 1;
            prev = ch;
            continue;
        }

        /* -------- START CHARACTER -------- */
        if (ch == '\'')
        {
            in_char = 1;
            prev = ch;
            continue;
        }

        /* -------- OPENING BRACKETS -------- */
        if (ch == '(' || ch == '{' || ch == '[')
        {
            push(ch);
        }

        /* -------- CLOSING BRACKETS -------- */
        else if (ch == ')' || ch == '}' || ch == ']')
        {
            if (isEmpty())
            {
                return 0;
            }

            char topChar = pop();

            if (!isMatching(topChar, ch))
            {
                return 0;
            }
        }

        prev = ch;
    }

    return isEmpty();
}

