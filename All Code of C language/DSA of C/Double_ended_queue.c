#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* prev;
    int data;
    struct node* next;
};

struct deque
{
    struct node* front;
    struct node* rear;
};


struct deque* crete_deque();
void insert_rear(struct deque*);
struct node* create_node();
void delete_at_front(struct deque*);
void insert_front(struct deque*);
void display(struct deque* dq);


void main()
{
    int choice;
    struct deque* dq = NULL;

    dq = create_deque();

    do
    {
        puts("1. Insert At Front");
        puts("2. Delete At Front");
        puts("3. Delete At Front");
        puts("4. Delete At Rear");
        puts("5. Insert Front");
        printf("\n Eneter your choice = ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            puts("\n Insert At Front");
            insert_rear(dq);
            break;

        case 2:
            puts("\n Delete At Rear.");
            delete_at_front(dq);
        
        default:
            break;
        }
    } while (choice != 0);
    
}

struct deque* crete_deque()
{
    struct deque* dq = NULL;

    dq = (struct deque*)malloc(sizeof(struct deque));

    if (dq == NULL)
    {
        puts("\nError in Memory Allocation.");
        exit(EXIT_FAILURE);
    }

    dq -> front = NULL;
    dq -> rear = NULL;

    return dq;   
}

struct node* create_node()
{
    struct node* newnode = (struct node*)malloc(sizeof(struct node));
    int value;

    if(newnode == NULL)
    {
        printf("\n Error In Memory Allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
        printf("\n Enter a Data = ");
        scanf("%d", &value);

        newnode->data = value;
        newnode->next = NULL;
    }
    return newnode;
}

int is_Empty(struct deque* dq)
{
    return dq -> front == NULL;
}


void insert_rear(struct deque* dq)
{
    struct node* newnode = NULL;

    newnode = crete_node();

    if(isEmoty(dq))
    {
        dq -> front = newnode;
        dq -> rear = newnode;
    }

    else
    {
        dq-> rear -> next = newnode;
        newnode -> prev = dq -> rear;
        dq -> rear = newnode;
    }
}

void delete_at_front(struct deque* dq)
{
    struct node* temp = NULL;
    if (is_Empty(dq))
    {
        puts("\nQueue is Empty.");
        return;
    }
    temp = dq -> front;
    dq -> front = dq -> front -> next;
    if (dq -> front == NULL)
    {
        dq -> rear == NULL;
    }
    else
    {
        dq -> front -> prev =  NULL;
    }

    printf("Deleted Element is = %d",temp -> data);
    free(temp);  
}

void insert_at_front(struct deque* dq)
{
    struct node* temp = NULL; 
    {
        
    };
    
}
