#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* create_node();
void create_linked_list(struct node**);
void display(struct node*);
void insert_at_first(struct node**);
void insert_at_last(struct node**);
int count_node(struct node*);
void insert_at_posi(struct node**);



void main()
{
    struct node* first = NULL;
    int choice;
    do {
        puts("1. create a linked list");
        puts("\n2. display linked list");
        puts("\n3. insert at first.");
        puts("\n4. insert at last.");
        puts("\n5. insert at perticular position.");
        puts("\n0.  exit");
        puts("\nEnter your choice");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            create_linked_list(&first);
            break;

        case 2:
            display(first);
            break;

        case 3: 
            insert_at_first(&first);
            break;
        case 4: 
            insert_at_last(&first);
            break;
        case 5: 
            insert_at_posi(&first);
            break;
        default:
            break;
        }
    }while(choice != 0);
}

struct node* create_node()
{
    struct node* newnode = NULL;
    int value;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        puts("\nError in memory allocation");
        exit(EXIT_FAILURE);
    }

    else
    {
        puts("\nEnter a Data = ");
        scanf("%d",&value);

        newnode -> data = value;
        newnode -> next = NULL;
    }
    return newnode;   
}

void create_linked_list(struct node** head)
{
    struct node* temp_node;
    struct node* trav_node;
    temp_node = create_node();

    if (*head == NULL)
    {
        *head = temp_node;
    }
    else
    {
        while (trav_node -> next != NULL)
        {
            trav_node = trav_node -> next;
        }
        trav_node -> next = temp_node;
        
    }
}

void display(struct node* head)
{
    if (head == NULL)
    {
        printf("\nlinked list is empty");
        return;
    }
    
    while (head == NULL)
    {
        printf("%d -> ",head -> data);
        head = head -> next;
    }
    printf("NULL"); 
}

void insert_at_first(struct node** head)
{
    struct node* newnode;

    newnode = create_node();

    newnode -> next = *head;
    *head = newnode;
}

void insert_at_last(struct node** head)
{
    create_linked_list(head);
}

int count_node(struct node* head)
{
    int count = 0;
    while (head != NULL)
    {
        count++;
        head = head -> next;
    }
    return count;   
}


void insert_at_posi(struct node** head)
{
    int position , n , i;
    struct node* trav_node;
    struct node* newnode = NULL;
    puts("\nEnter the posiotion = ");
    scanf("%d",&position);

    n = count_node(*head);

    if (position == 1)
    {
        insert_at_first(head);
    }

    else if (position == n+1)
    {
        insert_at_last(head);
    }

    else if (position < 1 && position > n+1)
    {
        printf("\nInvalid position");
        return;
    }

    else
    {
        newnode = create_node();
        for (i = 0; i < position - 1; i++)
        {
            trav_node = trav_node -> next;
        }
        newnode -> next = trav_node -> next;
        trav_node -> next = newnode;    
    }  
}