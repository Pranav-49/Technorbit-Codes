#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct QUEUE
{
    struct node* front;
    struct node* rear;
};
struct QUEUE* create_queue();
void  enqueue(struct QUEUE*);
struct node* create_node();
void dequeue(struct QUEUE* );
void Display(struct QUEUE* );


void main()
{
    int choice;
    struct QUEUE* queue=NULL;
    queue=create_queue();
    do
    {
       puts("MENU:");
       puts("1-ENQUEUE");
       puts("2-DEQUEUE");
       puts("3 DISPLAY");
       puts("0-EXIT");
       puts("ENTER YOUR CHOICE");
       scanf("%d",&choice);
       switch (choice)
       {
        case 1: enqueue(queue);
                break;
        case 2: dequeue(queue);
                break;
        case 3:Display(queue);
                break;
        case 0:exit(EXIT_FAILURE);
                break;
       }
    } while (choice!=0);
    
}
struct QUEUE* create_queue()
{
    struct QUEUE* queue=NULL ;
    queue=(struct QUEUE*)malloc(sizeof(struct QUEUE)) ;
    queue->front=NULL ;
    queue->rear=NULL ;
    return queue ;
};
struct node* create_node()
{
    int data;
    struct node* newnode=NULL;
    newnode=(struct node*)malloc(sizeof(struct node));
    if(newnode==NULL)
    {
        puts("ERROR IN MEMORY ALOCATION");
        exit(EXIT_FAILURE);
    }
    printf("ENTER DATA=");
    scanf("%d",&data);
    newnode->data=data;
    newnode->next=NULL;
    return newnode;
    
    
}
void enqueue(struct QUEUE* queue)
{
    struct node* newnode=NULL;
    newnode=create_node();
    if((queue->front)==NULL && (queue->rear)==NULL)
    {
        queue->rear=queue->front=newnode;
        return;
    }
    queue->rear->next=newnode;
    queue->rear=newnode;
}
void dequeue(struct QUEUE* queue)
{
    struct node* temp=NULL;
    
    if((queue->front)==NULL && (queue->rear)==NULL)
    {
        puts("QUEUE IS EMPTY");
        return;
    }
    temp=queue->front;
    queue->front=queue->front->next;
    printf("POPED ELEMENT IS =%d\n",temp->data);
    free(temp);
    if(queue->front==NULL)
    {
        queue->rear=NULL;
    }
    }
void Display(struct QUEUE* queue)
{
    struct node* run=NULL;
    if((queue->front)==NULL && (queue->rear)==NULL)
    {
        puts("QUEUE IS EMPTY");
        return;
    }
    printf("QUEUE ELEMENTS ARE=");
    run=queue->front;
    do
    {
        printf("%d => ",run->data);
        run=run->next;
    }while(run!=NULL);
}
