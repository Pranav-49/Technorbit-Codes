#include<stdio.h>
#include<stdlib.h>

struct node{
    struct node* left;
    int data;
    struct node* right;
};

struct Queue_node{
    struct node* node_data;
    struct Queue_node* next;
};
struct Queue{
    struct Queue_node* front;
    struct Queue_node* rear;
    
};
struct node* Build_tree();
struct node* create_node(int);
void level_order_traversal(struct node*);
struct Queue* create_queue();
void Enqueue(struct Queue* , struct node*);
struct Queue_node* create_queue_node(struct node*);
int is_Empty(struct Queue*);
struct node* Dequeue(struct Queue*);


int main()
{
    struct node* root = NULL;
    root = Build_tree(); 
    level_order_traversal(root);
}

struct node* Build_tree()
{
    struct node* root = NULL;
    int data;
    puts("\nEnter Data =");
    scanf("%d" , &data);
    if(data == -1)
    {
        return NULL;
    }
    root = create_node(data);
    printf("\nEnter data for left %d node \n", data);
    root->left = Build_tree();
    printf("\nEnter data for right of %d node\n",data);
    root->right = Build_tree();

    return root;
}

struct node* create_node(int data)
{
    struct node* new_node = NULL;
    new_node = (struct node*)malloc(sizeof(struct node));
    if(new_node == NULL)
    {
        fprintf(stderr , "\nError in memory allocation.");
        exit(EXIT_FAILURE);
    }
    new_node -> data = data;
    new_node -> left = new_node -> right = NULL;
    return new_node;
}

void level_order_traversal(struct node* root)
{
    struct node* temp_node = NULL;
    struct Queue* queue = NULL;
    queue = create_queue();
    Enqueue(queue , root);
    while(!is_Empty(queue))
    {
        temp_node = Dequeue(queue);
        printf("%d --> ", temp_node->data);
        if(temp_node->left!=NULL)
        {
            Enqueue(queue , temp_node->left);
        }
        if(temp_node -> right != NULL)
        {
            Enqueue(queue , temp_node->right);
        }

    }
}

struct Queue* create_queue()
{
    struct Queue* queue = NULL;
    queue = (struct Queue*)malloc(sizeof(struct Queue));
    if(queue == NULL)
    {
        fprintf(stderr , "Error in memory allocation");
        return NULL;
    }
    queue->front = NULL;
    queue -> rear = NULL;
    return queue;
}

void Enqueue(struct Queue* queue, struct node* root)
{
    struct Queue_node* queue_node = NULL;
    queue_node = create_queue_node(root);
    if(is_Empty(queue))
    {
        queue->front = queue->rear = queue_node;
        return;
    }
    queue->rear->next = queue_node;
    queue->rear = queue->rear -> next;
}

struct Queue_node* create_queue_node(struct node* root)
{
    struct Queue_node* new_queue_node = NULL;
    new_queue_node = (struct Queue_node* )malloc(sizeof(struct Queue_node));
    if(new_queue_node == NULL)
    {
        return NULL;
    }
    new_queue_node -> node_data = root;
    new_queue_node -> next = NULL;
    return new_queue_node;
}

int is_Empty(struct Queue* queue)
{
    return (queue->front == NULL);
}

struct node* Dequeue(struct Queue* queue)
{
    struct Queue_node*  temp_queue_node = NULL;
    struct node* tree_node = NULL;
    if(is_Empty(queue))
    {
        return NULL;
    }
    temp_queue_node = queue->front;
    tree_node = temp_queue_node->node_data;
    queue->front = queue->front -> next;
    if(queue->front == NULL)
    {
        queue->rear = NULL;
    }
    free(temp_queue_node);
    return(tree_node);
}


