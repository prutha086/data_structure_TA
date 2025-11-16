//parenthesis checker

#include <stdio.h>
#include <string.h>
#define MAX 50

char stk[MAX];
int top = -1;

void push(char c);
char pop();

void main()
{
    char exp[MAX], temp;
    int i, flag = 1;

    printf("Enter an expression: ");
    gets(exp);

    for(i = 0; i < strlen(exp); i++)
    {
        if(exp[i] == '(' || exp[i] == '{' || exp[i] == '[')
            push(exp[i]);

        if(exp[i] == ')' || exp[i] == '}' || exp[i] == ']')
        {
            if(top == -1)
                flag = 0;
            else
            {
                temp = pop();

                if(exp[i] == ')' && (temp == '{' || temp == '['))
                    flag = 0;

                if(exp[i] == '}' && (temp == '(' || temp == '['))
                    flag = 0;

                if(exp[i] == ']' && (temp == '(' || temp == '{'))
                    flag = 0;
            }
        }
    }

    if(top > -1)
        flag = 0;

    if(flag == 1)
        printf("\nValid expression");
    else
        printf("\nInvalid expression");
}

void push(char c)
{
    if(top == MAX - 1)
        printf("Stack Overflow\n");
    else
    {
        top++;
        stk[top] = c;
    }
}

char pop()
{
    if(top == -1)
        printf("\nStack Underflow");
    else
        return stk[top--];
}
 
