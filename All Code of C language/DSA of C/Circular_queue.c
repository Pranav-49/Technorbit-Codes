#include<stdio.h>
#include<stdlib.h>

struct QUEUE
{
    int capacity;
    int* arr;
    int front;
    int rear;
    int size;
};


struct QUEUE* create_queue();
void enqueue(struct QUEUE*);
void dqueue(struct QUEUE*);
void display(struct QUEUE*);
int isfull(struct QUEUE* );
int isempty(struct QUEUE* );
void get_front(struct QUEUE* );
void get_rear(struct QUEUE* c_queue);


int main()
{
    int choice;
    struct QUEUE* c_queue = NULL;
    c_queue = create_queue();
    do
    {
        puts("\nMENU:");
        puts("0-EXIT");
        puts("1-ENQUEUE");
        puts("2-DEQUEUE");
        puts("3-DISPLAY");
        puts("4-get_front");
        puts("5-get_rear");
        puts("ENter your choice");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:enqueue(c_queue);
            break;
        case 2:dqueue(c_queue);
            break;
        case 3:display(c_queue);
            break;
        case 0:exit(EXIT_FAILURE);
            break;
        case 4:get_front(c_queue);
            break;
        case 5:get_rear(c_queue);
            break;
        

        }


    } while (choice!=0);
    
}

struct QUEUE* create_queue ()
{
       struct QUEUE* c_queue = NULL;
       c_queue=(struct QUEUE*)malloc(sizeof(struct QUEUE));
       if(c_queue==NULL)
       {
        puts("ERROR IN MEMORY ALLOCATION");
        exit(EXIT_FAILURE);
       }
       printf("ENTER CAPAPCITY = ");
       scanf("%d",&c_queue->capacity);
       c_queue->arr=(int*)malloc((c_queue->capacity)*sizeof(int));
       if(c_queue->arr==NULL)
       {
        puts("ERROR IN MEMORY ALLOCATION");
        exit(EXIT_FAILURE);
       }
        c_queue->front=-1;
       c_queue->rear=-1;
       c_queue->size=0;
       return c_queue;

}

void enqueue(struct QUEUE* c_queue)
{
    int data;
    puts("ENTER YOUR data");
    scanf("%d",&data);
    if(isfull(c_queue))
    {
        puts("QUEUE is full");
        return;
    }
    (c_queue->rear)=((c_queue->rear)+1)%(c_queue->capacity);
    c_queue->arr[c_queue->rear]=data;
    (c_queue->size)++;
}

void dqueue(struct QUEUE* c_queue)
{
    if(isempty(c_queue))
    {
        puts("QUEUE IS EMPTY");
        return;
    }
   (c_queue->front)=((c_queue->front)+1)%c_queue->capacity;
    printf("%d is DELETED\n",c_queue->arr[c_queue->front]);
    --(c_queue->size);


}

int isfull(struct QUEUE* c_queue)
{
    return c_queue->size==c_queue->capacity;
}
int isempty(struct QUEUE* c_queue)
{
    return c_queue->size==0;
}

void display(struct QUEUE* c_queue)
{
    int i;
    int element;
    if(isempty(c_queue))
    {
        puts("QUEUE IS EMPTY");
            return;
    }
    element=c_queue->front+1;
    for(i=1;i<=c_queue->size;i++)
    {
        printf("%d=> ",c_queue->arr[element]);
        element=(element+1)%c_queue->capacity;
    }
    puts("");
}
void get_front(struct QUEUE* c_queue)
{
    printf( "%d",c_queue->front);
}
void get_rear(struct QUEUE* c_queue)
{
    printf( "%d",c_queue->rear);
}