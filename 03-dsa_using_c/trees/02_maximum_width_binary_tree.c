#include <stdio.h>
#include <stdlib.h>

// structure for tree
struct node {
    int data;
    struct node* left;
    struct node* right;
};

//structure for queue
struct queue
{
    int data;
    int index;
    struct queue* next;
};

struct queue* front = 0;
struct queue* rear;
int count = 0;

//inserting element in queue
struct queue* enqueue(int data){
    struct queue* newnode = (struct queue*)malloc(sizeof(struct queue));
    if(front == 0)
    {   
        front = newnode;
        rear = newnode;
        newnode->data = data;
        newnode->next = NULL;
        count ++;
    }
    else
    {
        newnode->data = data;
        rear->next = newnode;
        rear = newnode;
        rear->next = NULL;
        count ++;
    }
    return front;
}

//deleting element in queue
struct queue* dequeue(){
    struct queue* p = front;
    front = p->next;
    free(p);
    count --;
    return front;
}

//constract a new tree
struct node* new(){
    struct node* newnode = (struct node *)malloc(sizeof (struct node));
    int data;
    printf("Enter data (Enter -1 if you don't insert)\n");
    scanf("%d",&data);

    if(data == -1){ 
        return 0;
    }
    
    newnode->data = data;

    printf("Enter left child of %d\n", data);
    newnode->left = new();

    printf("Enter right child of %d\n", data);
    newnode->right = new();

    return newnode;
}

int maxWidth(struct node* root){
    if (root == NULL)
    {
        return 0;
    }
    int ans = 0;
    while (count != 0)
    {
        
    }
    

    
    
}

void main(){
    struct node* root = 0;
    root = new();

    printf("Maximum width is %d \n", maxWidth(root));
}