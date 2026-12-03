#include <stdio.h>
#include <stdlib.h>

struct Node {
int data;
struct Node* next;
};

void print_linkedlist(struct Node* ptr){
    while (ptr != NULL)
    {
        printf("Element is %d\n",ptr->data);
        ptr = ptr->next;
    }
    
}


int main(){
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *fifth;

    head = (struct Node*) malloc(sizeof(struct Node));
    second = (struct Node*) malloc(sizeof(struct Node));
    third = (struct Node*) malloc(sizeof(struct Node));
    fourth = (struct Node *) malloc(sizeof(struct Node));
    fifth = (struct Node*) malloc(sizeof(struct Node));

    head->data = 19;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 1;
    third->next = fourth;

    fourth->data = 191;
    fourth->next = fifth;

    fifth->data = 119;
    fifth->next = NULL;

    print_linkedlist(head);

    return 0;
}