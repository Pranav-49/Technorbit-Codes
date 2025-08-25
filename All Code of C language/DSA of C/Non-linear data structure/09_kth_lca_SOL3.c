#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* left;
    int data;
    struct node* right;
};

struct node* Build_tree();
struct node* create_node(int);
int kth_ancestor(struct node* , struct node* , struct node* );
int main()
{
    struct node* root = NULL;
    int p , q , k , u;
    root = Build_tree(); 
    puts("\nEnter p");
    scanf("%d", &p);
    puts("\nEnter k");
    scanf("%d", &k);

    u = kth_ancestor(root, create_node(p) , create_node(k)) ; 
    if(!u)
    {
        printf("\nNo  %dthAncestor for %d" , k,p);
    }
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

int kth_ancestor(struct node* root , struct node* p , struct node* k)
{
    int left_val , right_val;
    if(root == NULL)
    {
        return 0;
    }
    if(root->data == p->data)
    {
        return 1;
    }
    
    left_val = kth_ancestor(root->left , p , k);
   if(!left_val)
        right_val = kth_ancestor(root->right , p , k);
    
    if(left_val || right_val)
    {
        (k->data)--;
        if((k->data) == 0)
        {
            printf("\nAncestor = %d" , root->data);
            
        }
    }

    return left_val || right_val;
}