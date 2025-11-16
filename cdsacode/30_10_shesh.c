//30

#include<stdio.h>
#include<conio.h>
#include <stdlib.h>
#include <malloc.h>

struct Node{
    int data;
    struct Node *next;
};
struct Node  *top = NULL;
struct Node *push(struct Node*, int );
struct Node *pop(struct Node*);
struct Node *peek(struct Node*);
struct Node *display(struct Node*);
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
            push(top, val);
            break;

            case 2:
           top = pop(top);
            break;

            case 3:
            val = peek(top);
            if(val != -1)
            printf("peek value is %d",val);
            break;

            case 4:
            display(top);

         }
    }while(choice != 5);
}
struct Node* push(struct Node *top , int val){
    struct Node *ptr;
    ptr = (struct Node*)malloc(sizeof(struct Node));
    ptr->data = val;
    if(top==NULL){
        ptr->next= NULL;
        ptr = top;
    }else{
        ptr->next = top;
        top=ptr;
    }
    return top;
}

struct Node* pop(struct Node* top){
    struct Node* ptr;
    ptr = top;
    if(top==NULL){
        printf("Stack is empty");
    }else{
        top=top->next;
        printf("\nPopped element is %d ",ptr->data);
        free(ptr);
    }
    return top;
}

struct Node* display(struct Node* top){
    struct Node* ptr;
    ptr = top;
    if(top == NULL){
        printf("Stack is empty");
        return;
    }else{
        while(ptr != NULL){
            printf("%d",ptr->data);
            ptr= ptr->next;
        }
    }
    return top;
}

struct Node* peek(struct Node* top){
if(top==NULL){
    printf("Stack is empty");
    return -1;
}else{
    return top->data;
}
}
