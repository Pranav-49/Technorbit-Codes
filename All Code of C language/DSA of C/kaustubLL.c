#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node* createnode();
void CreateLinkedList(struct node**);
void DisplayLinkedList(struct node*);
void InsertAtFirst(struct node**);
void InsertAtLast(struct node**);
void InsertAtPosition(struct node**);
int count_node(struct node*);

int main()
{
    int choice;
    struct node* first_node = NULL;
    do{
    puts("\n1. Create Linked List. \n2. Display Linked List.\n3.Insert node at First.\n4.Insert node at Last.\n5.Insert node at position\n0.Exit\nEnter Your Choice :");
    scanf("%d" ,&choice);

    switch(choice)
    {
        case 1: CreateLinkedList(&first_node);// Call by reference ;
            break;
        case 2: DisplayLinkedList(first_node);// call by value;
            break;
        case 3: InsertAtFirst(&first_node);
            break;
        case 4: InsertAtLast(&first_node);
            break;
        case 5:InsertAtPosition(&first_node);
            break;
        case 0:
            puts("\n-----*THANK YOU*-------");
            break;
        default : puts("\nInvalid Choice\n");
    }

    }while(choice !=0);
}

struct node* createnode()
{
    int val;
    struct node* p_newnode;
    p_newnode = (struct node*)malloc(sizeof(struct node));
    if(p_newnode == NULL)
    {
        puts("\nError on memory allocation.");
        exit(EXIT_FAILURE);
    }
    puts("\nEnter Data :");
    scanf("%d" , &val);
    p_newnode -> data = val;
    p_newnode -> next =NULL;

    return p_newnode;
}

void CreateLinkedList(struct node** head)
{
    struct node* new_node= createnode();
    if(*head == NULL)
    {
        *head =new_node;
    }
    else{
        struct node* temp_node=NULL;
        temp_node = *head;
        while(temp_node->next != NULL)
        {
            temp_node =temp_node -> next;
        }
        temp_node -> next =new_node;
    }
}
void InsertAtFirst(struct node** head)
{
    struct node* new_node =NULL;
    new_node=createnode();
    new_node->next=*head;
    *head=new_node; 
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
}

void DisplayLinkedList(struct node* head)
{
    // struct node* temp_node=NULL;
    // temp_node = *head;

    // while(temp_node -> next != NULL)
    if(head == NULL)
    {
        puts("\nLinked List is empty.\n");
    }
    else{
    while(head != NULL)
    {
        printf("%d -->",head->data);
        head = head -> next;
    }
    puts("NULL");
    // printf("%d -->NULL\n", head ->data);
    }
}

void InsertAtPosition(struct node** head)
{
    int pos,count,i;
    puts("\nEnter The Position at which you want to Insert :");
    scanf("%d" , &pos);
            
    count=count_node(*head);
    if(pos==1)
    {
        InsertAtFirst(head);
    }
    else if(pos ==count+1)
    {
        InsertAtLast(head);
    }
    else if(pos>count+1 || pos<1)
    {
        puts("\nInvalid Position input");
        InsertAtPosition(head);
    }
    else
    {
        struct node* new_node=NULL;
        new_node=createnode();
        struct node* temp=NULL;
        temp=*head;
        for(i=1 ;i<pos-1;i++)
        {
            temp=temp->next;
        }
        new_node->next=temp->next;
        temp->next=new_node;
    }
}

int count_node(struct node* head)
{
    int count=0;
    while(head != NULL)
    {
        count++;
        head=head->next;
    }
    return count;
}

void InsertAtLast(struct node** head)
{
    CreateLinkedList(head);
}