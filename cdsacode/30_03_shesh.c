#30

#include <stdio.h>
#define MAXSIZE 10

int arr[MAXSIZE];
int top1 = -1;          
int top2 = MAXSIZE;    

void Push1() {
    int n;
    if (top1 + 1 == top2) {
        printf("\nStack Overflow!\n");
    } else {
        printf("Enter element for Stack 1: ");
        scanf("%d", &n);
        arr[++top1] = n;
    }
}

void Push2() {
    int n;
    if (top2 - 1 == top1) {
        printf("\nStack Overflow!\n");
    } else {
        printf("Enter element for Stack 2: ");
        scanf("%d", &n);
        arr[--top2] = n;
    }
}

void Pop1() {
    if (top1 == -1) {
        printf("\nStack 1 is empty!\n");
    } else {
        printf("Popped from Stack 1: %d\n", arr[top1--]);
    }
}

void Pop2() {
    if (top2 == MAXSIZE) {
        printf("\nStack 2 is empty!\n");
    } else {
        printf("Popped from Stack 2: %d\n", arr[top2++]);
    }
}

void Display1() {
    if (top1 == -1) {
        printf("\nStack 1 is empty!\n");
    } else {
        printf("\nStack 1 elements: ");
        for (int i = top1; i >= 0; i--) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}

void Display2() {
    if (top2 == MAXSIZE) {
        printf("\nStack 2 is empty!\n");
    } else {
        printf("\nStack 2 elements: ");
        for (int i = top2; i < MAXSIZE; i++) {
            printf("%d ", arr[i]);
        }
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("\n----- TWO STACKS IN ONE ARRAY -----\n");
        printf("1. Push in Stack 1\n2. Push in Stack 2\n");
        printf("3. Pop from Stack 1\n4. Pop from Stack 2\n");
        printf("5. Display Stack 1\n6. Display Stack 2\n7. Exit\n");
        printf("-----------------------------------\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: Push1(); break;
            case 2: Push2(); break;
            case 3: Pop1(); break;
            case 4: Pop2(); break;
            case 5: Display1(); break;
            case 6: Display2(); break;
            case 7: printf("Exiting...\n"); break;
            default: printf("Invalid choice!\n");
        }
    } while (ch != 7);

    return 0;
}