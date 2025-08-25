#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* create_node();
void create_linked_list(struct node*);


void main()
{

}

struct node* create_node()
{
    struct node* newnode = NULL;
    int value;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        puts("\n Error in Memory allocation.");
        exit(EXIT_FAILURE);
    }
    else
    {
        puts("\n Enter the data = ");
        scanf("%d",&value);

        newnode -> data = value;
        newnode -> next = NULL;
    }

    return newnode;
}

void create_linked_list(struct node* head)
{
    
}