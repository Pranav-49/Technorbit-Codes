#include<stdio.h>
#include<stdlib.h>

struct node
{
    struct node* left;
    int data;
    struct node* right;
};

struct node* built_tree();
struct node* create_node(int);
void display(struct node*);

void main()
{
    struct node* root = NULL;

    root = built_tree();

    display(root);
}

struct node* built_tree()
{
    int data;
    struct node* root = NULL;

    printf("Enter the Element = ");
    scanf("%d",&data);

    if (data == -1)
    {
        return NULL;
    }
    
    else
    {
       root =  create_node(data);

       printf("Enter data for left of %d node = ",data);
       (root -> left) = built_tree();
       printf("Enter data for right of %d node = ",data);
       (root -> right) = built_tree();

       return root;
    }
}

struct node* create_node(int data)
{
    struct node* newnode = NULL;

    newnode = (struct node*)malloc(sizeof(struct node));

    if (newnode == NULL)
    {
        printf("Error in memory allocation.");
        exit(EXIT_FAILURE);
    }

    (newnode -> data) = data;
    (newnode -> left) = NULL;
    (newnode -> right) = NULL;

    return newnode;
}

void display(struct node* root)
{
    if (root == NULL)
    {
        return;
    }

    else
    {
        printf("%d\t",root->data);
        display(root->left);
        display(root->right);
    }
    
}