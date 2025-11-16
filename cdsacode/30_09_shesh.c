//30

#include<stdio.h>
#include<conio.h>
#define MAX 10
int que[MAX];
int front = -1, rear = -1;
void insert (void);
int delete (void);
int peek(void);
void display(void);
int main(){
    int choice , val;
    do{
    printf("-----Queue Menu-------\n");
    printf("\n 1.INSERT");
    printf("\n 2.DELETE");
    printf("\n 3.PEEK");
    printf("\n 4.DISPLAY");
    printf("\nEnter your choice");
    scanf("%D", &choice);
    
        switch(choice){
       case 1:
       insert();
       break;

       case 2:
       val = delete();
       if(val != -1){
        printf("value deleted is: %d", val);
        return 0;
       }
       break;

       case 3:
       val = peek();
       if(val != -1){
        printf("%d is the peek value",val);
        }
        break;

        case 4:
        display();
        break;
    }
    }while(choice != 5);
    return 0;
}
 
void insert()
{
int num;
printf("\n Enter the number to be inserted in the queue : ");
scanf("%d", &num);
if(rear == MAX-1)
printf("\n OVERFLOW");
else if(front == -1 && rear == -1)
front = rear = 0;
else
rear++;
que[rear] = num;
}

int  delete(){
    int val;
    if(rear == -1|| front== -1){
       printf("stack underflow");
    }else{
        que[front]= val;
        front++;
        return 0;
    }
}

int peek(){
    if(front == -1||front >rear){
        printf("Stack underflow");
        return -1;
    }else{
        return que[front];
    }
}

void display(){
    int i;
    if(front == -1||front >rear){
        printf("underflow");
    }
    else{
        for(int i = 0;i<=rear;i++){
            printf("%d", que[i]);
        }
    }
}