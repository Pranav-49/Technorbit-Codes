#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* left ;
    int data;
    struct node* right;
};

struct node*  create_node(int );
struct node* create_BST(struct node* , struct node*);
int search(struct node* , int);
int Return_Max(struct node*);
int Return_Min(struct node*);
void Inorder_Predecessor_Successor(struct node* , int , int* ,int*);

int main(void)
{
    struct node* root = NULL;
    int data , target, key , Successor , Predecessor , choice;
    do{
        puts("\nEnter Data");
        scanf("%d" , &data);
        if(data != -1)
        {
            root = create_BST(root , create_node(data));
        }
    }while(data != -1);

    puts("\nEnter data");
    scanf("%d" , &target);
    int flag = search(root , target);
    if(flag == 1)
    {
        puts("\nData Found");
    }
    else{
        puts("\nData not found");
    }

    printf("\nMAx Elment = %d" , Return_Max(root));
    printf("\nMin Element = %d" , Return_Min(root));
    do{
        Predecessor =0;
        Successor = 0;
        puts("\nEnter Key to find Inorder Successor & Predecessor :");
        scanf("%d" , &key);
        Inorder_Predecessor_Successor(root , key , &Predecessor , &Successor);
        if(Predecessor != 0)
        {
            printf("Predecessor = %d", Predecessor);
        }
        else{
            printf("\nPredecessor of %d not Found\n" , key);
        }
        if(Successor != 0)
        {
            printf("\nSuccessor = %d" , Successor);
        }
        else{
        printf("\nSuccessor of %d not Found\n" , key);  
        }

        puts("\nEnter Choice :");
        scanf("%d" , &choice);
    }while(choice != 0);
    return 0;
}

struct node* create_node(int data)
{
    struct node* nn = NULL;
    nn = (struct node* )malloc(sizeof(struct node));
    if(nn == NULL)
    {
        fprintf(stderr , "Error in memory Allocation");
        exit(EXIT_FAILURE);
    }
    nn -> data = data;
    nn->left = nn->right = NULL;
    return nn;
}

struct node* create_BST(struct node* root , struct node* new_node)
{
    if(root == NULL)
    {
        root = new_node;
        return root;
    }

    if(new_node -> data < root->data)
    {
        root -> left = create_BST(root->left , new_node);
    }
    else{
        root->right = create_BST(root -> right , new_node);
    }
    return root;
}

int search(struct node* root , int target)
{
    int i;
    if(root == NULL)
    {
        return 0;
    }
    if(root->data == target){
        return 1;
    }
    if(target < root->data)
    {
        return search(root->left , target);
    }
    else{
        return search(root -> right , target);
    }
    
}

int Return_Max(struct node* root)
{
    if(root->right == NULL)
    {
        return root->data;
    }

    return Return_Max(root->right);
}


int Return_Min(struct node* root)
{
    if(root->left == NULL)
    {
        return root->data;
    }

    return Return_Min(root->left);
}

void Inorder_Predecessor_Successor(struct node* root ,int key,  int* Pred , int* Successor)
{
    if(root -> data  ==  key)
    {
        if(root->left!=NULL && root->right!=NULL)
        {
            *Pred = Return_Max(root->left);
            *Successor = Return_Min(root -> right);
            return;
        }
        else if(root->left!=NULL && root->right==NULL)
        {
            *Pred = Return_Max(root->left);   
            return;
        }
        else if(root->left==NULL && root->right!=NULL)
        {
            *Successor = Return_Min(root -> right);
            return;
        }
        else{
            return;
        }
    }

    if(key < root->data)
    {
        *Successor = root->data;
        Inorder_Predecessor_Successor(root->left , key ,Pred , Successor);
    }
    else
    {
        *Pred= root->data;
        Inorder_Predecessor_Successor(root->right , key , Pred , Successor);
    }
}