#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* prev;
    int data;
    struct node* next;
};

void create_linked_list(struct node** , struct node**);
struct node* createnode();
void display_linkend_list(struct node*);
void display_reverse_list(struct node*);
void insert_at_first(struct node** , struct node**);
void insert_at_last(struct node** , struct node**);
void insert_at_position(struct node** , struct node**);
int count_node(struct node*);
void delete_at_first(struct node** , struct node**);
void delete_at_last(struct node** , struct node**);
void delete_at_position(struct node** , struct node**);
void search(struct node* , struct node*);

void main()
{
    struct node* first = NULL;
    struct node* last = NULL;
    int choice;

    do
    {
        printf("\n 1. create linked list.");
        printf("\n 2. display forward linked list.");
        printf("\n 3. display reverse linked list.");
        printf("\n 4.  Insert at first.");
        printf("\n 5.  Insert at last.");
        printf("\n 6. Insert at perticular position");
        printf("\n 7.  Delete at first.");
        printf("\n 8.  Delete at last.");
        printf("\n 9.  Delete at position.");
        printf("\n 10.  Search an element.");
        printf("\n 0. for Exit.");
        printf("\n Enter your choice = ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            create_linked_list(&first , &last);
            break;
        case 2:
            display_linkend_list(first);
            break;
        case 3:
            display_reverse_list(last);
            break;
        case 4:
            insert_at_first(&first , &last);
            break;
        case 5:
            insert_at_last(&first , &last);
            break;
        case 6:
            insert_at_position(&first , &last);
            break;
        case 7:
            delete_at_first(&first , &last);
            break;
        case 8:
             delete_at_last(&first , &last);
             break;
        case 9:
            delete_at_position(&first , &last);
            break;
        case 10:
            search(first , last);
            break;         
        default:
            break;
        }
    } while (choice != 0);
    
}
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
    
       newnode -> prev = NULL;
       newnode -> data = value;
       newnode -> next = NULL;
    }
    return newnode;
}

void create_linked_list(struct node** head , struct node** tail)
{
    struct node* newnode = NULL;
    newnode = createnode();

    if ((*head) == NULL && (*tail) == NULL)
    {
        (*head) = (*tail) = newnode;
    }
    else
    {
        (*tail) -> next = newnode;
        newnode -> prev = (*tail);
        (*tail) = newnode; 
    }  
}

void display_linkend_list(struct node* head)
{
    if (head == NULL)
    {
        printf("\n Linked list is Empty.");
    }
    else
    {
        while (head != NULL)
        {
            printf("%d -> ",head -> data);
            head = head -> next;
        }
        printf("NULL");
    }
}

void display_reverse_list(struct node* tail)
{
    if (tail == NULL)
    {
        printf("\n Linked list is Empty.");
    }

    else 
    {
        while (tail != NULL)
        {
            printf("%d -> ",tail -> data);
            tail = tail -> prev;
        } 
    }
}

void insert_at_first(struct node** head , struct node** tail)
{
    struct node* newnode;

    newnode = createnode();

    if ((*head) == NULL && (*tail) == NULL)
    {
        (*head) = (*tail) = newnode;
    }
    else
    {
        newnode -> next = (*head);
        (*head) -> prev = newnode;
        (*head) = newnode;
    }
    printf("\n Inserted at first.");
}

void insert_at_last(struct node** head, struct node** tail)
{
    create_linked_list(head , tail);
    printf("\nInserted at last. ");
}

int count_node(struct node* head)
{
    int count;

    while (head != NULL)
    {
        count++;
        head = head -> next;
    }
    return count;
}

void insert_at_position(struct node** head , struct node** tail)
{
    struct node* newnode = NULL;
    struct node* travnode = (*head);
    struct node* temp = NULL;
    int n , posi , i;

    newnode = createnode();
    
    printf("\n Enter the position = ");
    scanf("%d",posi);

    n = count_node(*head); 

    if (posi == 1)
    {
        insert_at_first(head , tail);
    }

    else if (posi == n+1)
    {
        insert_at_last(head , tail);
    }

    else if (posi > n+1 || posi < 1)
    {
        printf("\n Invalid Position");
        return;
    }
    else
    {
        for (i = 1; i < posi-1; i++)
        {
            travnode = travnode -> next;
        }
        temp = travnode -> next;
        travnode -> next = newnode;    
        newnode -> prev = travnode;
        newnode -> next  = temp;
        temp -> prev = newnode;
        free(temp);
    }
    
}

void delete_at_first(struct node** head , struct node** tail)
{
    struct node* temp = NULL;

    if ((*head) == NULL && (*tail == NULL))
    {
        printf("\n List is Empty.");
    }
    
    else if ((*head) -> next == NULL && (*tail) -> next == NULL)
    {
        (*head) = (*tail) = NULL;
        printf("\n First Element is Deleted.");
    }
    else
    {
        temp = (*head);
        (*head) = (*head) -> next;
        (*head) -> prev = NULL;
        free(temp);
    }
}

void delete_at_last(struct node** head , struct node** tail)
{
    struct node* temp;

    if ((*head) == NULL && (*tail == NULL))
    {
        printf("\n List is Empty.");
    }
    
    else if ((*head) -> next == NULL && (*tail) -> next == NULL)
    {
        (*head) = (*tail) = NULL;
        printf("\n First Element is Deleted.");
    }

    else 
    {
        temp = (*tail);
        (*tail) = (*tail) -> prev;  
        (*tail) -> next = NULL;
        free(temp);
    }
}

void delete_at_position(struct node** head , struct node** tail)
{
    struct node* travnode = (*head);
    int posi , n , i;

    printf("\nEnter the position = ");
    scanf("%d",&posi);

    n = count_node(*head);

    if (posi == 1)
    {
        delete_at_first(head , tail);
    }
    else if (posi == n)
    {
        delete_at_last(head , tail);
    }
    else if (posi > n || posi < 1)
    {
        puts("\n Invalid position.");
        delete_at_position(head , tail);
    }
    else
    {
        for (i = 1; i < posi; i++)
        {
            travnode = travnode -> next;
        }
        travnode -> prev -> next = travnode -> next;
        travnode -> next -> prev = travnode -> prev;

        free(travnode);
    }
}

void search(struct node* head , struct node* tail)
{
    int element , flag = 0;

    printf("\n Enter the element to search = ");
    scanf("%d",&element);
    
    do
    {
        if (head -> data == element || tail -> data == element)
        {
            flag = 1;
            printf("\nElement if found.");
            break;
        }
        else
        {
            head = head -> next;
            tail = tail -> prev;
        }
        
    }while(head -> prev != tail -> next);

    if (flag == 0)
    {
        printf("\n Element is not found");
    }   
}