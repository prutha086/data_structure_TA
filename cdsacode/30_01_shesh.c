//program to implement stack using array -30

#include<stdio.h>
#include<conio.h>
#include<stdlib.h>
#define MAX 6

int stack[MAX], top=-1;
void push(int stack[], int val);
int pop(int stack[]);
int peek(int stack[]);
void display(int stack[]);

int main(){
    int choice ,  val;
    do{
         printf("----STACK MENU------");
         printf("\n 1. PUSH\n");
         printf("\n 2. POP\n");
         printf("\n 3. PEEK\n");
         printf("\n 4. DISPLAY\n");
         printf("\n 5. EXIT\n");
         printf("Enter your choice\n");
         scanf("%d",&choice);
         switch(choice){
            case 1 :
            printf("Enter the number to push");
            scanf("%d",&val);
            push(stack, val);
            break;

            case 2:
            val = pop(stack);
            if(val != -1){
                printf("%d deleted from stack",val);
            }
            break;

            case 3:
            val = peek(stack);
            if(val != -1)
            printf("peek value is %d",val);
            break;

            case 4:
            display(stack);

         }
    }while(choice != 5);
}

void push(int stack[], int val){
  if(top == MAX -1){
    printf("Stack is full");
    return ;
  }else{
    top++;
    stack[top]=val;
  }   
}

int pop(int stack[]){
      int val;
      if(top== -1){
        printf("Stack underflow");
      }else{
        val = stack[top];
        top --;
        return val;
      }
}

void  display(int stack[]){
    if(top == -1){
        printf("stack is empty");

    }else{
        for(int i=top;i>=0;i--)
        printf("%d\n",stack[i]);
    }
} 

int peek (int stack []){
    int val;
    if(top == -1){
        printf("Stack is empty");
    }else{
        val = stack[top];
         return val;
    }
}