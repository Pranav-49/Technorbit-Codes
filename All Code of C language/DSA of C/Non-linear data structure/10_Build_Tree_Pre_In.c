#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* left;
    int data;
    struct node* right;
};

struct node* create_tree_using_preorder_inorder(int[] , int[] , int* , int , int , int);
struct node* create_node(int);
int find_root(int[] , int , int);

void Print_Preorder(struct node*);
void Print_Inorder(struct node*);

int main()
{
    int preorder[]={3,9,20,15,7};
    int inorder[]={9,3,15,20,7};
    struct node* root = NULL;
    int Preorder_index = 0;
    int n = 5; // number of node in tree;
    int Inorder_start = 0;
    int Inorder_end= n-1;
    root = create_tree_using_preorder_inorder(preorder , inorder , &Preorder_index , n ,Inorder_start,Inorder_end);
    Print_Preorder(root);
    puts("");
    Print_Inorder(root);
    return 0;
}

struct node* create_tree_using_preorder_inorder(int preorder[] , int inorder[],int* Preorder_index ,int n, int Inorder_start , int Inorder_end)
{
    struct node* root = NULL;
    int data , root_index;
    if((*Preorder_index) >= n || Inorder_start > Inorder_end)
    {
        return NULL;
    }
    data = preorder[*Preorder_index];
    root = create_node(data);

    root_index = find_root(inorder, n ,data);

    (*Preorder_index)++;
    root->left = create_tree_using_preorder_inorder(preorder,inorder,Preorder_index,n,Inorder_start , root_index-1);
    root->right = create_tree_using_preorder_inorder(preorder,inorder,Preorder_index,n,root_index+1 , Inorder_end);

    return root;
}

int find_root(int inorder[] , int n ,int data)
{
    int i;
    for(i=0 ; i<n ; i++)
    {
        if(inorder[i] == data)
        {
            return i;
        }
    }
    return 0;
}

struct node* create_node(int data)
{
    struct node* new_node = NULL;
    new_node = (struct node* )malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        return NULL;
    }
    new_node -> data = data;
    new_node -> left = new_node -> right = NULL;
    return new_node;
}

void Print_Preorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    printf(" %d --> ", root->data);
    Print_Preorder(root->left);
    Print_Preorder(root->right);
}



void Print_Inorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    Print_Inorder(root->left);
    printf(" %d --> ", root->data);
    Print_Inorder(root->right);
}
