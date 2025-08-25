#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};


struct node* create_node();
struct node* create_linked_list(struct node*);
struct node* Pop(struct node*);
void display(struct node*);
void peak(struct node*);


void main()
{
    struct node* top= NULL;
    int choice;

    do
    {
        puts("\n1. Push.");
        puts("\n2. Pop.");
        puts("\n4. Peak.");
        puts("\n3. Display.");
        puts("\n0. For EXIT.");
        puts("\n Enter your choice = ");
        scanf("%d",&choice);
        
        switch (choice)
        {
        case 1:
            top = create_linked_list(top);
            break;
        case 2:
            top = Pop(top);
            break;
        case 3:
            Peak(top);
            break;
        case 4:
            display(top);
            break;        
        default:
            break;
        }
    } while (choice != 0);   
}


struct node* create_node()
{
    struct node* newnode = NULL;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Error in memory allocation.");
        exit(EXIT_FAILURE);
    }
    else
    {
        puts("\nEnter the data = ");
        scanf("%d",&(newnode -> data));
        newnode -> next = NULL;
    }
    return newnode;
}

struct node* create_linked_list(struct node* head)
{
    struct node* newnode = NULL;

    newnode = create_node();

    if (head == NULL)
    {
        head = newnode;
    }
    else
    {
        newnode -> next = head;
        head = newnode;  
    }
    return head;
}

struct node* Pop(struct node* head)
{
    struct node* temp = NULL;

    if (head == NULL)
    {
        puts("Stack is Empty.");
    }
    else
    {
        temp = head;
        head = head -> next;
        free(temp);
    }  
    return head;  
}

void peak(struct node* head)
{
    printf("Peak Elment is = %d",head-> data);
}

void display(struct node* head)
{
    if (head == NULL)
    {
        puts("\nStack is Empty.");
    }
    else
    {
        puts("\nStack :- ");
        while (head != NULL)
        {
            printf("%d \n",head-> data);
            head = head -> next;
        }    
    }   
}