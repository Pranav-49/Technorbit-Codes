#include<stdio.h>
#include<stdlib.h>

struct node
{
    int data;
    struct node* next;
};

struct node* create_node();
void create_linked_list(struct node**);
void display_linked_list(struct node*);
void insert_at_first(struct node**);
void insert_at_last(struct node**);
void insert_at_position(struct node**);
int count_node(struct node*);
void delete_at_first(struct node**);
void delete_at_last(struct node**);
void delete_at_position(struct node**);


int main()
{
    struct node* first_node = NULL; // Initialize to NULL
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
                create_linked_list(&first_node);
                break;
            case 2:
                display_linked_list(first_node);
                break;
            case 3:
                insert_at_first(&first_node);
                break;
            case 4:
                insert_at_last(&first_node);
                break;
            case 5:
                insert_at_position(&first_node);
                break;
            case 6:
                delete_at_first(&first_node);
                break;
            case 7:
                delete_at_last(&first_node);
                break;
            case 8:
                delete_at_position(&first_node);
            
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

        newnode->data = value;
        newnode->next = NULL;
    }
    return newnode;
}

void create_linked_list(struct node** head)
{
    struct node* newnode = create_node();
    struct node* temp_node = *head;

    if((*head) == NULL)
    {
        *head = newnode;
    }
    else
    {
        while(temp_node->next != NULL)
        {
            temp_node = temp_node->next;
        }
        temp_node->next = newnode;
    }
}

void display_linked_list(struct node* head)
{
    if(head == NULL)
    {
        printf("\n The Linked List is Empty.");
        return;
    }
    printf("\n");
    while (head != NULL)
    {
        printf("%d -> ", head->data);
        head = head->next;
    }
    printf("NULL\n");
}

void insert_at_first(struct node** head)
{
    struct node* newnode = create_node();
    newnode->next = *head;
    *head = newnode;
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

void insert_at_last(struct node** head)
{
    struct node* newnode = create_node();
    struct node* temp_node = *head;

    if (*head == NULL)
    {
        *head = newnode;
        return;
    }

    while(temp_node->next != NULL)
    {
        temp_node = temp_node->next;
    }
    temp_node->next = newnode;
}

void insert_at_position(struct node** head)
{
    struct node* newnode = NULL;
    struct node* travnode = *head;
    int position , i , n;

    printf("\n Enter the position to Insert = ");
    scanf("%d", &position);

    n = count_node(*head);

    if(position == 1)
    {
        insert_at_first(head);
    }
    else if(position == n+1)
    {
        insert_at_last(head);
    }
    else if(position < 1 || position > n+1)
    {
        printf("\n Invalid INPUT.");
        return;
    }
    else
    {
        newnode = create_node();

        for(i = 1; i < position-1; i++)
        {
            travnode = travnode->next;
        }
        newnode->next = travnode->next;
        travnode->next = newnode;
    }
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

void delete_at_position(struct node** head)
{
    int n , i , position;
    struct node* temp = NULL;
    struct node* travnode = *head;

    printf("\nEnter the position to delete = ");
    scanf("%d",&position);

    n = count_node(*head);

    if (position == 1)
    {
        delete_at_first(head);
    }
    else if (n == position)
    {
        delete_at_last(head);
    }
    else if (position < 1 || position > n)
    {
        printf("\nInvalid Position.");
        return;
    }

    else
    {   
        for (i = 1; i < position-1; i++)
        {
            travnode = travnode -> next;
        }
        temp -> next = travnode -> next;
        travnode -> next = temp -> next -> next;
        temp = NULL;
    }   
}

