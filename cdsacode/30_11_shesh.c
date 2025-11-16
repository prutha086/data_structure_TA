#30

#include <stdio.h>
#include <ctype.h>  
#include <math.h>

#define MAX 50

int stack[MAX];
int top = -1;

void push(int n) {
    if (top == MAX - 1)
        printf("\nStack Overflow!\n");
    else
        stack[++top] = n;
}

int pop() {
    if (top == -1) {
        printf("\nStack Underflow!\n");
        return -1;
    } else
        return stack[top--];
}

int evaluatePostfix(char exp[]) {
    int i;
    for (i = 0; exp[i] != '\0'; i++) {
        char ch = exp[i];

        if (isdigit(ch)) {
            push(ch - '0');  
        } else if (ch == '+' || ch == '-' || ch == '*' || ch == '/' || ch == '^') {
            int val2 = pop();
            int val1 = pop();

            switch (ch) {
                case '+': push(val1 + val2); break;
                case '-': push(val1 - val2); break;
                case '*': push(val1 * val2); break;
                case '/': push(val1 / val2); break;
                case '^': push(pow(val1, val2)); break;
            }
        }
    }
    return pop();  
}

int main() {
    char exp[50];
    printf("Enter a postfix expression: ");
    scanf("%s", exp);

    int result = evaluatePostfix(exp);
    printf("Result = %d\n", result);

    return 0;
}