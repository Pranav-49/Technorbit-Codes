#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* left;
    int data;
    struct node* right;
};

struct node* Build_tree();
struct node* create_node(int);
int height(struct node*);
int diameter(struct node* root);
int max(int , int , int);
int sub_max(int , int);
int main(void)
{
    struct node* root = NULL;
    root= Build_tree();
    printf("\nDiameter of the tree = %d",diameter(root));
    return 0;
}

struct node* Build_tree()
{
    int data;
    struct node* root = NULL;
    puts("\nEnter Data : ");
    scanf("%d", &data);
    if(data == -1)
    {
        return NULL;
    }
    root= create_node(data);
    printf("Enter Data in left of %d node",data);
    root->left = Build_tree();
    printf("Enter Data in right of %d node",data);
    root->right=Build_tree();
    return root;
}

struct node* create_node(int data)
{
    struct node* new_node=NULL;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        fprintf(stderr , "Error in memory Allocation");
    }
    new_node->data = data;
    new_node->left=new_node->right=NULL;
    return new_node;
}

int height(struct node* root)
{
    int left_height,right_height;
    if(root == NULL)
    {
        return 0;
    }
    left_height=height(root->left);
    right_height=height(root->right);

    return (sub_max(left_height,right_height) + 1) ;

}

int diameter(struct node* root)
{
    int left_diameter , right_diameter , mixed_diameter;
    if(root == NULL)
    {
        return 0;
    }

    left_diameter = diameter(root->left);
    right_diameter = diameter(root -> right);
    mixed_diameter = height(root->left) + height(root->right) ;

    return (max(left_diameter , right_diameter , mixed_diameter)) + 1 ;
}

int max(int a, int b, int c)
{
    return sub_max(a , sub_max(b , c));
}

int sub_max(int a , int b)
{
    return (a>b?a:b);
}