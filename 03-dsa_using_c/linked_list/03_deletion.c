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

struct Node * DeleteFirst(struct Node* head){
    struct Node *p = head;
    head = head->next;
    free(p);
    return head;
}

struct Node * DeleteinIndex(struct Node * head, int index){
    struct Node *p = head;
    struct Node *q = head->next;
    for (int i = 0; i < index-1; i++)
    {
        p = p->next;
        q = q->next;
    }
    
    p->next = q->next;
    free(q);
    return head;
}

struct Node * DeleteLast(struct Node * head){
    struct Node *p = head;
    struct Node *q = head->next;
    while (q->next != NULL)
    {
        p = p->next;
        q = q->next;
    }
    p->next = NULL;
    free(q);
    return head;
    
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

    printf("Before deletation\n");
    print_linkedlist(head);

    printf("after deletation\n");
    //head = DeleteFirst(head);
    //head = DeleteinIndex(head,2);
    head = DeleteLast(head);
    print_linkedlist(head);

    return 0;
}