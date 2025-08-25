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
struct node* least_common_ancestor(struct node* , struct node* , struct node*);
//void display(struct node*  , int);

int main()
{
    struct node* root = NULL;
    int p , q;
    root = Build_tree(); 
    puts("\nEnter p and q");
    scanf("%d", &p);
    scanf("%d" , &q);
    printf("LCA of tree = %d", least_common_ancestor(root ,create_node(p), create_node(q)) -> data);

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


struct node* least_common_ancestor(struct node* root , struct node* p , struct node* q)
{
    struct node* leftans , *rightans ;
    if(root == NULL)
    {
        return NULL;
    }
    if(root->data == p->data)
    {
        return p;
    }
    if(root->data == q->data)
    {
        return q;
    }
    leftans = least_common_ancestor(root->left , p , q);
    rightans = least_common_ancestor(root->right , p , q);
    if(leftans != NULL && rightans == NULL)
    {
        return leftans;
    }
    else if(rightans != NULL && leftans == NULL)
    {
        return rightans;
    }
    else if(rightans != NULL && leftans!= NULL)
    {
        return root;
    }
    else{
        return NULL;
    }
}

    