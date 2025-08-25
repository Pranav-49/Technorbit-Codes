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
struct node* least_common_ansister(struct node* , struct node* , struct node*);

void main()
{
    int p , q;
    struct node* root = NULL;

    root = built_tree();

    display(root);

    puts("\nenter the value of p = ");
    scanf("%d",&p);
    puts("\nenter the value of q = ");
    scanf("%d",&q);

    least_common_ansister(root , create_node(p) , create_node(q));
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


struct node* least_common_ansister(struct node* root , struct node* p , struct node* q)
{
    struct node* left_ans;
    struct node* right_ans;

    if (root == NULL)
    {
        return NULL;
    }
    
    if (root -> data == p -> data)
    {
        return p;
    }
    if (root -> data == q -> data)
    {
        return q;
    }
    
    left_ans = least_common_ansister(root -> left , p , q);
    right_ans = least_common_ansister(root -> right , p , q);

    if (left_ans == NULL && right_ans == NULL)
    {
        return NULL;
    }

    else if (left_ans != NULL && right_ans == NULL)
    {
        return left_ans;
    }

    else if (left_ans == NULL && right_ans != NULL)
    {
        return right_ans;
    }
    else 
    {
        return root;
    }
    
    printf("p = %d and  q = %d",left_ans -> data , right_ans -> data);
}