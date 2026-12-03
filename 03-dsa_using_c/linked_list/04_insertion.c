#include <stdio.h>
#include <stdlib.h>

struct Node {
int data;
struct Node* next;
};

struct Node* itfirst(struct Node* head, int data){
    struct Node * ptr = (struct Node*) malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    head=ptr;
    return head;
}

struct Node* itbetween(struct Node* head, int data, int index){
    struct Node * ptr = (struct Node*) malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    int i=0;
    while (i != index - 1)
    {
        p = p->next;
        i++;
    }

    ptr->next = p->next;
    p->next = ptr;
    
    return head;
}

struct Node* itend(struct Node* head, int data){
    struct Node * ptr = (struct Node*) malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    while (p->next != NULL)
    {
        p = p->next;
    }

    ptr->next = p->next;
    p->next = ptr;
    
    return head;
}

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

    printf("Before insersation\n");
    print_linkedlist(head);

    printf("after insersation\n");
    //head = itfirst(head, 222);
    //head = itbetween(head, 225, 3);
    head = itend(head, 222);
    print_linkedlist(head);

    return 0;
}