#include<stdio.h>
#include<stdlib.h>
#define INT_MIN -2147483647
struct node
{
    struct node* left;
    int data;
    struct node* right;
};

struct node* Build_tree();
struct node* create_node(int);
struct node* least_common_ancestor(struct node* , struct node* , struct node*);

void kth_common_ancestor(struct node* root , struct node* p , struct node* q , int k);
int find_kth_ancestor(struct node* root ,struct node* lca_node , int k);


int main()
{
    struct node* root = NULL;
    int p , q , k , u;
    root = Build_tree(); 
    puts("\nEnter p and q");
    scanf("%d", &p);
    scanf("%d" , &q);
    printf("\nto find kth common ancestor , Enter k =");
    scanf("%d" , &k);

    kth_common_ancestor(root, create_node(p) , create_node(q) , k) ; 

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

void kth_common_ancestor(struct node* root , struct node* p , struct node* q , int k)
{
    struct node* lca_node = NULL;
    int flag;
    lca_node = least_common_ancestor(root , p , q);
    flag = find_kth_ancestor(root ,lca_node, k);
    if(flag>0)
    {
        printf("\n The %dth Common Ancestor is not in the tree.",k);
    }
}
int find_kth_ancestor(struct node* root ,struct node* lca_node , int k)
{
    int left_val , right_val;
    if(root == NULL)
    {
        return  0;
    }
    if(root == lca_node)
    {
        return  1;
    }

    left_val = find_kth_ancestor(root->left , lca_node , k );

    if(left_val == 0)
    {
        right_val = find_kth_ancestor(root->right , lca_node , k);
        if(right_val == 0)
        {
            return 0;
        }
        else{
            if(right_val == k-1)
            {
                printf("\n %dth Common Ancestor = %d" , k , root->data);
                return (INT_MIN);
            }
            return right_val+1;
        }
    }
    else{
        if(left_val == k-1)
        {
            printf("\n %dth Common Ancestor = %d" , k , root->data);
            return (INT_MIN);
        }
        return left_val+1;
    }
}

    