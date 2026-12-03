#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    int hight;
    struct node* left;
    struct node* right;
};

//constract a new node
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

void main(){
    struct node* root = 0;
    printf("Enter a Tree\n");
    root = new();

}