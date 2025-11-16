#include <stdio.h>
#include <conio.h>
#include <string.h>
#include <ctype.h>

#define MAX 100

char st[MAX];
int top = -1;

void reverse(char str[]);
void push(char st[], char);
char pop(char st[]);
void InfixToPostfix(char source[], char target[]);
int getPriority(char);

int main()
{
    clrscr();
    char infix[100], postfix[100], temp[100];

    printf("\nEnter any infix expression: ");
    gets(infix);

    reverse(infix);
    strcpy(postfix, "");
    InfixToPostfix(infix, postfix);

    printf("\nThe postfix expression is: ");
    puts(postfix);

    strcpy(temp, "");
    reverse(postfix);

    printf("\nThe prefix expression is: \n");
    puts(temp);

    getch();
    return 0;
}

void reverse(char str[])
{
    int i, j;
    char temp;

    for(i = 0, j = strlen(str) - 1; i < j; i++, j--)
    {
        temp = str[i];
        str[i] = str[j];
        str[j] = temp;
    }
}

void push(char st[], char val)
{
    if (top == MAX - 1)
        printf("\nStack Overflow");
    else
    {
        top++;
        st[top] = val;
    }
}

char pop(char st[])
{
    if (top == -1)
    {
        printf("\nStack Underflow");
        return -1;
    }
    else
        return st[top--];
}

int getPriority(char op)
{
    if (op == '/' || op == '*' || op == '%')
        return 2;
    else if (op == '+' || op == '-')
        return 1;
    else
        return 0;
}

void InfixToPostfix(char source[], char target[])
{
    int i = 0, j = 0;
    char temp;

    while (source[i] != '\0')
    {
        if (isalnum(source[i]))
            target[j++] = source[i];

        else if (source[i] == '(')
            push(st, source[i]);

        else if (source[i] == ')')
        {
            while ((temp = pop(st)) != '(')
                target[j++] = temp;
        }

        else
        {
            while (top != -1 && getPriority(st[top]) >= getPriority(source[i]))
                target[j++] = pop(st);

            push(st, source[i]);
        }
        i++;
    }

    while (top != -1)
        target[j++] = pop(st);

    target[j] = '\0';
}
