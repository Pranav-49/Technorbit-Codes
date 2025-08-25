#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* createnode()
{
    int value;
    struct node* newnode = NULL;
    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        puts("\nError in memory allocation");
        exit(EXIT_FAILURE);
    }
    else
    {
       printf("\nEnter the number = ");
       scanf("%d",&value);
    
       newnode -> data = value;
       newnode -> next = NULL;
    
       return newnode;
    }
}

void display_linked_list(struct node* head)
{
    if (head == NULL)
    {
        puts("\nLinked List is Empty.");
    }
    else
    {
        printf("\n\nLinked List = \n\n");
        while (head != NULL)
        {
            printf("%d\t",head -> data);
            head = head -> next;
        }
    }
}


void create_linked_list(struct node** head)
{
    struct node* newnode = NULL;
    struct node* tempnode;
    newnode = createnode();

    tempnode = *head;

    if (*head == NULL)
    {
        *head = newnode;
    }

    else
    {
        while (tempnode -> next != NULL)
        {
            tempnode = tempnode -> next;
        }
        tempnode -> next = newnode;
        
    }
}

int count_node(struct node* head)
{
    int count = 0;
    while (head != NULL)
    {
        count++;
    }
    return count;
}

void delete_at_first(struct node** head)
{
    struct node* temp = *head;
    *head = (*head) -> next;
    free(temp);
}

void delete_at_last(struct node** head)
{
    struct node* trav = *head;

    if (*head == NULL)
    {
        puts("\n Linked List is empty");
    }
    

    else if (trav -> next == NULL)
    {
        free(trav);
    }
    
    else if(trav -> next != NULL)
    {
        while (trav -> next -> next != NULL)
        {
            trav = trav -> next;
        }
        free(trav -> next);
        trav -> next = NULL;
    }
}

void perticular_position(struct node* head)
{
    int position , n , i;
    struct node* travnode;
    struct node* newnode;
    puts("\nEnter the position");
    scanf("%d",&position);

    if (position == 1)
    {
        insert_first(position);
    }

    else if (position == n)
    {
        create_linked_list(head);
    }

    else if (position < 1 && position <= n+1)
    {
        puts("\n Invalid input");
        return;
    }
    
    else
    {
        n = count_node(head);
        newnode = create_node();

        for(i = 1; i < position-1; i++)
        {
            travnode = travnode->next;
        }
        newnode -> next = travnode -> next;
        travnode -> next = newnode;
    }
}

void main()
{
    int choice;
    struct node* first_node;

    do
    {
        puts("\n1. for create linked list.");
        puts("\n2. for display linked list.");
        puts("\n3. delete at first.");
        puts("\nEnter 0 for exit");

        puts("\nEnter your choice");
        scanf("%d",&choice);
        switch (choice)
        {
        case 1:
            create_linked_list(&first_node);
            break;
        case 2:
            display_linked_list(first_node);
            break;

        case 3: 
            delete_at_first(&first_node);
            break;

        case 4:
            delete_at_last(&first_node);
            break;
        }
    }while (choice != 0);
}