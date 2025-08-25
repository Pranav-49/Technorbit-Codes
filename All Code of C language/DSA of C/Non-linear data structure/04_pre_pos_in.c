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
void preorder(struct node*);
void inorder(struct node*);
void postorder(struct node*);
struct node* Delete_tree(struct node*);
int max(int , int);
int height(struct node*);
int diameter(struct node*);
int main()
{
    struct node* root = NULL;
    root = Build_tree(); 
    preorder(root);
    puts("");
    inorder(root);
    puts("");
    postorder(root);
    puts("");
    // root = Delete_tree(root);
    // if(root == NULL)
    // {
    //     puts("Tree Deleted");
    // }
    printf("Height of tree = %d" , height(root));
    //printf("Diameter of tree = %d" , diameter(root));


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

void preorder(struct node* root)
{
    if(root == NULL)
    {
        return;
    }
    printf("%d --> " , root->data);
    preorder(root -> left);
    preorder(root -> right);
}

void inorder(struct node* root)
{
    if(root==NULL)
    {
        return ;
    }
    inorder(root->left);
    printf("%d --> ", root -> data);
    inorder(root->right);
}

void postorder(struct node* root)
{
    if(root ==NULL)
    {
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d --> " , root->data);
}

struct node* Delete_tree(struct node* root)
{
    if(root == NULL)
        return NULL;

    Delete_tree(root->left);
    Delete_tree(root->right);
    free(root);
    root = NULL;
    return root;
}

int max(int a , int b)
{
    return a>b?a:b;
}

int height(struct node* root)
{
    int lh , rh;
    if(root == NULL)
    {
        return 0;
    }
    lh = height(root->left);
    rh = height(root->right);
    return (max(lh,rh) + 1);
}

// int diameter(struct node* root)
// {
//     int lh , rh;
//     if(root == NULL)
//     {
//         return 0;
//     }
//     lh = diameter(root->left) ;
//     rh = diameter(root->right) ;
//     return max(lh ,rh)+1;
// }