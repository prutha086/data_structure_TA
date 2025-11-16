//queue using linked list


#include<stdio.h>
#include<conio.h>
#include<malloc.h>
struct node
{
    int data;
    struct node *next;
};
struct queue{
    struct node *front;
    struct node *rear;
};
struct queue *p;
void create(struct queue* );
struct queue *insert(struct queue*, int);
struct queue *delete(struct queue*);
struct queue *display(struct queue*);
struct queue *peek(struct queue*);
int main(){
    int val, option;
   void create(p);
clrscr();
do
{
printf("\n *****MAIN MENU*****");
printf("\n 1. INSERT");
printf("\n 2. DELETE");
printf("\n 3. PEEK");
printf("\n 4. DISPLAY");
printf("\n 5. EXIT");
printf("\n Enter your option : ");
scanf("%d", &option);
switch(option)
{
case 1:
printf("\n Enter the number to insert in the queue:");
scanf("%d", &val);
p = insert(p,val);
break;
case 2:
p= delete(p);
break;
case 3:
val = peek(p);
if(val != -1)
printf("\n The value at front of queue is : %d", val);
break;
case 4:
p = display(p);
break;
}
}while(option != 5);
getch();
return 0;
}

void create(struct queue *p){
    p->rear = NULL;
    p->front = NULL;
}

struct queue *insert(struct queue *p,int val){
    struct node *ptr;
    ptr= (struct node*)malloc(sizeof(struct node));
    ptr->data= val;
    if(p->front==NULL){
         p->front = ptr;
         p->rear = ptr;
         p->front->next = p->rear->next =  NULL;
    }else{
        p->rear->next = ptr;
        p->rear = NULL;
        p->rear->next = NULL;
    }
    return p;
}

struct queue *display(struct queue *p){
    struct node* ptr;
    ptr= p->front;
    if(ptr==NULL ){
        printf("\n queue is empty");
    }else{
        while(ptr!= p->rear){
            printf("%d\t",ptr->data);
            ptr= ptr->next;
        }
        printf("%d\t",ptr->data);
    }
    return 0;
}

struct queue *delete(struct queue *p){
    struct node *ptr;
    ptr= p->front;
    if(ptr == NULL){
        printf("\nUNDERFLOW");
    }else{
        p->front = p->front->next;
        printf("Element deleted is :- %d", ptr->data);
        free(ptr);
    }
    return p;
}

struct queue *peek(struct queue *p){
    if(p->front == NULL){
        printf("Queue is empty");
        return -1;
    }else{
       return p->front->data;

    }
}