#include<stdio.h>
#include<stdlib.h>

struct STACK
{
    int* arr;
    int top;
    int capacity;
};

struct STACK* create_stack();
void push(struct STACK*);
void pop(struct STACK*);
int is_overflow(struct STACK*);
int is_underflow(struct STACK*);
void display(struct STACK*);

void main()
{
    struct STACK* stack = NULL;
    int choice;

    stack = create_stack();

    do
    {
        puts("\n1. PUSH");
        puts("\n2. POP");
        puts("\n3. Display.");
        puts("\n0 for EXIT.");
        puts("\n Enter your Choice = ");
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            push(stack);
            break;
        case 2:
            pop(stack);
            break;
        case 3:
            display(stack);
            break;
        default:
            break;
        }
    } while (choice != 0);
    
}



struct STACK* create_stack()
{
    struct STACK* stack = NULL;
    int cap;

    stack = (struct STACK*)malloc(sizeof(struct STACK));

    if (stack == NULL)
    {
        puts("\n Error In Memory Allocation.");
        exit(EXIT_FAILURE);
    }
    else
    {
        puts("\n Enter the Size of Stack = ");
        scanf("%d",&cap);
    
        stack -> capacity = cap;
        stack -> arr = (int*)malloc(sizeof(int) * stack -> capacity);
        
        if (stack -> arr == NULL)
        {
            puts("\nError in Memory Allocation.");
            exit(EXIT_FAILURE);
        }
        
        stack -> top = -1;
    }
    return stack;
}

void push(struct STACK* stack)
{
    int data;

    if(is_overflow(stack))
    {
        puts("\n Stack is overflow");
        return;
    }
    else
    {
        puts("\n Enter data = ");
        scanf("%d",&data);
        stack -> arr[++(stack -> top)] = data;
    }
}

void pop(struct STACK* stack)
{
    if (is_underflow(stack))
    {
        puts("\n Stack is Under Flow.");
        return;
    }
    else
    {
        printf("Popped element is = %d",stack -> arr[stack -> top]);
        (stack -> top)--;
    }
    
}

int is_underflow(struct STACK* stack)
{
    return stack -> top == -1;
}

int is_overflow(struct STACK* stack)
{
    return (stack -> top == stack -> capacity - 1);
}

void display(struct STACK* stack)
{
    int i;
    if (is_underflow(stack))
    {
        puts("\n Stack is Empty");
        return;
    }
    
    for (i = 0; i <= stack -> top; i++)
    {
        printf("%d -> ",stack -> arr[i]);
    } 
}