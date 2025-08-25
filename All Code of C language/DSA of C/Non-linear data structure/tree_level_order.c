#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* left;
    int data;
    struct node* right;
};

struct queuenode
{
    struct node* node_data;
    struct queuenode* next;
};

struct queue
{
    struct queuenode* front;
    struct queuenode* rear;
};

struct node* built_node();
struct node* create_node(int);
void display(struct node*);
void level_order_traversal(struct node*);
struct queue* create_queue();
void enqueue(struct queue* , struct node*);
void dequeue(struct queue* , struct node*);
int is_empty(struct queue*);

void main()
{
    struct node* root = NULL;

    root = built_node();

    display(root);
}


struct node* built_node()
{
    int data;
    struct node* root = NULL;

    printf("\nEnter the data = ");
    scanf("%d",&data);

    if (data == -1)
    {
        return NULL;
    }
    
    root = (struct node*)malloc(sizeof(struct node));

    if (root == NULL)
    {
        puts("Error in Memory Allocation.");
        exit(EXIT_FAILURE);
    }
    else
    {
        root = create_node(data);   

        printf("\n Enter the data for Left side %d node",data);
        (root -> left) = built_node();
        printf("\n Enter the data for Right side %d node",data);
        (root -> right) = built_node();

        return root;
    }
}

struct node* create_node(int data)
{
    struct node* newnode = NULL;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        puts("\nError in Memory Allocation.");
        exit(EXIT_FAILURE);
    }

    else
    {
        (newnode -> data) = data;
        (newnode -> left) = NULL; 
        (newnode -> right) = NULL; 

        return newnode;
    }   
}

void display(struct node* root)
{
    
}


struct queue* create_queue()
{
    struct queue* que = NULL;

    que = (struct queue*)malloc(sizeof(struct queue));

    if (que == NULL)
    {
        puts("\nError in Memory Allocation.");
        exit(EXIT_FAILURE);
    }

    (que -> front) = NULL;
    (que -> rear) = NULL;

    return que;
}

void enqueue(struct queue* que, struct node* root)
{
    struct queuenode* qnode = NULL;

    qnode = create_queuenode(root);

    if (que -> front == NULL)
    {
        que -> front = que -> rear = root; 
    }
    
    else 
    {
        (que -> rear -> next) = qnode;
        (que -> rear) = (que -> rear -> next);
    }
}

struct queuenode* create_queuenode(struct node* root)
{
    struct queuenode* new_qnode = NULL;

    new_qnode = (struct queuenode*)malloc(sizeof(struct queuenode));

    if (new_qnode == NULL)
    {
        puts("\nError in Memory Allocation.");
        exit(EXIT_FAILURE);
    }

    new_qnode -> node_data = root;
    new_qnode -> next = NULL;
    
    return new_qnode;
}

int is_empty(struct queue* que)
{
    return que -> front == NULL;
}

void dequeue(struct queue* que , struct node* root)
{
    struct node* temp = NULL;

    while (! is_empty(que))
    {
        temp = dequeue(que);    
    }
    
}

void level_order_traversal(struct node* root)
{
    struct queue* que = NULL;

    que = create_queue();
}