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

    head->data = 1;
    head->next = second;

    second->data = 1;
    second->next = third;

    third->data = 1;
    third->next = fourth;

    fourth->data = 3;
    fourth->next = fifth;

    fifth->data = 3;
    fifth->next = NULL;

    int s,a,l;
    while (1)
    {
    printf("1. Insert first\n");
    printf("2. Insert between\n");
    printf("3. Insert last\n");

    printf("4. Delete first\n");
    printf("5. Delete between\n");
    printf("6. Delete last\n");

    printf("7. Traverce\n");
    printf("8. Exit\n");

    printf("Enter your Choice\n");
    scanf("%d",&s);
    switch (s)
    {
    case 1:
        printf("Enter Value\n");
        scanf("%d",&a);
        head=itfirst(head,a);
        break;

    case 2:
        printf("Enter Value\n");
        scanf("%d",&a);
        printf("Enter index\n");
        scanf("%d",&l);
        head=itbetween(head,a,l);
        break;

    case 3:
        printf("Enter Value\n");
        scanf("%d",&a);
        head=itend(head,a);
        break;

    case 4:
        head=DeleteFirst(head);
        break;

    case 5:
        printf("Enter index\n");
        scanf("%d",&l);
        head=DeleteinIndex(head,l);
        break;

    case 6:
        head=DeleteLast(head);
        break;

    case 7:
        print_linkedlist(head);
        break;

    case 8:
        exit(0);
        break;
    
    default:
        printf("Wrong Choice\n");
        break;
    }
    }
    return 0;
}