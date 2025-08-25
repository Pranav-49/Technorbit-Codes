#include<stdio.h>
#include<stdlib.h>

struct QUEUE
{
    int * arr;
    int capapcity;
    int rear;
    int front;

};
struct QUEUE* Create_queue(int );
void enqueue(struct QUEUE*,int );
void dequeue(struct QUEUE*);
void Get_Front(struct QUEUE*);
void Get_Rear(struct QUEUE*);
int is_full(struct QUEUE* );
int is_Empty(struct QUEUE* );
void Dispaly(struct QUEUE* );


int main()
{
    struct QUEUE* queue=NULL;
    int choice;
    int cap;
    int data;
    printf("Enter Cappacity=");
    scanf("%d",&cap);

    queue=Create_queue(cap);

    do
    {
        puts("MENU");
        puts("0-EXIT");
        puts("1-ENQUEUE");
        puts("2-DEQUEUE");
        puts("3-Get_Front");
        puts("4-Get_Rear");
        puts("5-DISPALY QUEUE");
        puts("Enter Your Choice");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            puts("Enter Data");
            scanf("%d",&data);
            enqueue(queue,data);
            break;
        
        case 2:
            dequeue(queue);
            break;
        case 3:
            Get_Front(queue);
            break;
        case 4:
            Get_Rear(queue);
            break;
        case 5:
            Dispaly(queue);
            break;
        
        case 0:exit(EXIT_FAILURE);
        }
    } while (choice!=0);
    
    
}
struct QUEUE* Create_queue(int cap )
{
    struct QUEUE* queue=NULL;
    queue=(struct QUEUE*)malloc(sizeof(struct QUEUE));
    queue->capapcity=cap;
    queue->front=-1;
    queue->rear=-1;
    queue->arr=(int*)malloc(cap*sizeof(int));
    return queue;
    
}
void enqueue(struct QUEUE* queue,int data)
{
    if(is_full(queue))
    {
        puts("QUEUE IS FULL");
        return;
    }

    (queue->rear)++;
    queue->arr[queue->rear]=data;
    puts("Data is enter successfully");
}

int is_full(struct QUEUE* queue)
{
    return queue->rear==(queue->capapcity)-1;

}
void dequeue(struct QUEUE* queue)
{
    if(is_Empty(queue))
    {
        puts("QUEUE IS EMPTY");
        queue->front=queue->rear=-1;
        return;
    }
    (queue->front)++;
    printf("DELETED DATA IS = %d\n",queue->arr[queue->front]);
}

int is_Empty(struct QUEUE* queue)
{
    return queue->front==queue->rear;
}
void Get_Front(struct QUEUE* queue)
{
    if(is_Empty(queue))
        return;
    printf("Element at front is =%d\n",queue->front);
}
void Get_Rear(struct QUEUE* queue)
{
    if(is_Empty(queue))
        return;

    printf("rear end elelemnt is=%d\n",queue->rear);
}

void Dispaly(struct QUEUE* queue)
{
    int i;
    if(is_Empty(queue))
    {
        puts("Queue is Empty");
            return;
    }
    printf("QUEUE ElEMEnT ARE ===>");
    for(i=(queue->front)+1;i<=queue->rear;i++)
    {
        printf("%d=>",queue->arr[i]);
    }
    printf("\n");
}
