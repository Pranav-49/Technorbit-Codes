#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* prev;
    int data;
    struct node* next;
};

struct node* create_node();
void create_linked_list(struct node** , struct node**);
void display_linked_list(struct node* , struct node*);
void insert_at_first(struct node** , struct node**);
void insert_at_last(struct node** , struct node**);
void insert_at_position(struct node** , struct node**);
int count_node(struct node*);
void delete_at_first(struct node** , struct node**);
void delete_at_last(struct node** , struct node**);
void delete_at_position(struct node** , struct node**);


int main()
{
    struct node* first_node = NULL;
    struct node* last_node = NULL;
    int choice;

    do
    {
        printf("\n 1. create a linked list.");
        printf("\n 2. display linked list.");
        printf("\n 3. insert at first.");
        printf("\n 4. insert at last.");
        printf("\n 5. insert at particular position.");
        printf("\n 6. delete at first.");
        printf("\n 7. delete at last.");
        printf("\n 8. delete at perticular position.");
        printf("\n Enter 0 for EXIT.");
        printf("\n Enter your choice = ");
        scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                create_linked_list(&first_node , &last_node);
                break;
            case 2:
                display_linked_list(first_node , last_node);
                break;
            case 3:
                insert_at_first(&first_node , &last_node);
                break;
            case 4:
                insert_at_last(&first_node ,&last_node);
                break;
            case 5:
                insert_at_position(&first_node , &last_node);
                break;
            case 6:
                delete_at_first(&first_node , &last_node);
                break;
            case 7:
                delete_at_last(&first_node , &last_node);
                break;
            case 8:
                delete_at_position(&first_node , &last_node);
            
            default:
                break;
        }
    } while(choice != 0);

    return 0;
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

        newnode -> data = value;
        newnode -> next = NULL;
        newnode -> prev = NULL;
    }
    return newnode;
}

void create_linked_list(struct node** head , struct node** tail)
{
    struct node* newnode = NULL; 
    newnode = create_node();

    if((*head) == NULL)
    {
        (*head) = (*tail) = newnode;
        (*head) -> prev = (*tail);
        (*tail) -> next = (*head);
    }
    else
    {
        newnode -> prev = (*tail);
        newnode -> next = (*head);
        (*tail) -> next = newnode;
        (*head) -> prev = newnode;
        (*tail) = newnode; 
    }
}

void display_linked_list(struct node* head , struct node* tail)
{
    struct node* travnode = head;

    if(travnode == NULL)
    {
        printf("\n The Linked List is Empty.");
        return;
    }
    printf("\n");
    do
    {
        printf("%d -> ", travnode -> data);
        travnode = travnode -> next;
    }while (travnode != head);

    printf("  NULL\n");
}

void insert_at_first(struct node** head , struct node** tail)
{
    struct node* newnode = NULL;

    if ((*head) == NULL)
    {
        create_linked_list(head , tail);
        puts("\n Inserted at First");
    }

    else 
    {
        newnode = create_node();
        newnode -> prev = (*tail);
        newnode -> next = (*head);
        (*tail) -> next = newnode;
        (*head) -> prev = newnode;
        (*head) = newnode;
        puts("\n Inserted at First");
    }
}

void insert_at_last(struct node** head , struct node** tail)
{
    struct node* newnode;

    if (*head == NULL)
    {
        create_linked_list(head , tail);
        puts("\n Inserted at Last");
    }
    else
    {
        newnode = create_node();

        newnode -> prev = (*tail);
        newnode -> next = (*head);
        (*tail) -> next = newnode;
        (*head) -> prev = newnode;
        (*tail) = newnode;
    } 
}

int count_node(struct node* head)
{
    int count = 0;
    while(head != NULL)
    {
        count++;
        head = head->next;
    }
    return count;
}

void insert_at_position(struct node** head , struct node** tail)
{
    struct node* newnode = NULL;
    struct node* travnode = (*head);
    struct node* temp = NULL;
    int n , posi , i;

    newnode = create_node();
    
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
    
    else if ((*head) -> next == *tail && (*tail) -> next == *head)
    {
        (*head) = (*tail) = NULL;
        printf("\n First Element is Deleted.");
    }
    else
    {
        temp = (*head);
        (*head) = (*head) -> next;
        (*head) -> prev = *tail;
        (*tail) -> next = *head;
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
    
    else if ((*head) -> next == *tail && (*tail) -> next == *head)
    {
        (*head) = (*tail) = NULL;
        printf("\n First Element is Deleted.");
    }

    else 
    {
        temp = (*tail);
        (*tail) = (*tail) -> prev;  
        (*tail) -> next = *head;
        (*head) -> prev = *tail;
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
