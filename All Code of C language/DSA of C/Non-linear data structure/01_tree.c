#include<stdio.h>
#include<stdlib.h>


struct node
{
    struct node* left;
    int data;
    struct node* right;
};

struct node* Build_tree();
struct node* create_node(int);
void display(struct node*  , int);

int main()
{
    struct node* root = NULL;
    root = Build_tree(); 
    display(root , 0);
    return 0;
}

struct node* Build_tree()
{
    int data;
    struct node* root = NULL;
    puts("\nEnter Data ");
    scanf("%d" , &data);
    if(data == -1)
    {
        return NULL;
    }
    root = create_node(data);
    printf("\nEnter Data in left of %d node =", data);
    root -> left = Build_tree();
    printf("\nEnter Data in right of %d node =", data);
    root -> right = Build_tree();

    return root;
}

struct node* create_node(int data)
{
    struct node* new_node = NULL;
    new_node = (struct node* )malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        fprintf(stderr , "\nError in memory Allocation.");
        exit(EXIT_FAILURE);
    }
    new_node -> data = data;
    new_node->left = new_node -> right = NULL;

    return new_node;
}

void display(struct node* root , int sp)
{
    int i;
    if(root == NULL)
    {
        return;
    }
    display(root -> left , sp+1);
    for(i=0;i<sp;i++)
    {
        printf("  ");
    }
    printf("%d\n",root->data);
    display(root -> right, sp+1);
    return;
}