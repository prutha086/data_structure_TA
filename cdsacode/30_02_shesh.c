#30

#include <stdio.h>
#define MAXSIZE 5

int queue[MAXSIZE];
int front = 0, rear = -1;

int Enqueue() {
    int n;
    if (rear == MAXSIZE - 1)
	{
        printf("\nQueue Overflow!\n");
    } 
	else {
        printf("Enter the element: ");
        scanf("%d", &n);
        rear++;
        queue[rear] = n;
    }
}

int Dequeue() {
    if (front > rear) 
	{
        printf("\nQueue is empty!\n");
    } 
	else {
        printf("Dequeued element: %d\n", queue[front]);
        front++;
    }
}

int Display() {
    if (front > rear) 
	{
        printf("\nQueue is empty!\n");
    } 
	else {
        printf("Queue elements: ");
        for (int i = front; i <= rear; i++) {
            printf("%d ", queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int ch;
    do {
        printf("\n -----QUEUE----- \n");
        printf("1. Enqueue\n2. Dequeue\n3. Display\n4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1: Enqueue();
			break;
            case 2: Dequeue();
			break;
            case 3: Display(); 
			break;
        }
    } while (ch != 4);

    return 0;
}
