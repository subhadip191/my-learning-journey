#include <stdio.h>
#include <stdlib.h>

struct Node{
        int data;
        struct Node* next;
    }*head;
 
//printnd the whole linked list
void printls(struct Node* head){
    struct Node* p = head;
    printf("Your linked list is :\nHead ->");
    do{
        printf(" %d ->", p->data);
        p = p->next;
    } while (p != head);
    printf(" Head");
}

//count the nodes
int count(struct Node* head){
    struct Node* p = head;
    int node = 0;
    do{
        node++;
        p = p->next;
    } while (p != head);
    return node;
}

struct Node* itfirst(struct Node* head, int data){
    struct Node * new = (struct Node*) malloc(sizeof(struct Node));
    struct Node * p = head;
    new->data = data;
    
    while (p->next != head){
        p = p->next;
    }
    new->next = p->next;
    p->next = new;
    head = new;
    return head;
}

struct Node* itbetween(struct Node* head, int data, int index){
    struct Node * ptr = (struct Node*) malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    int i=0;
    while (i != index - 2)
    {
        if (p->next == head)
        {
            printf("Invalid index");
        }
        else{
            p = p->next;
            i++;
        }
    }

    ptr->next = p->next;
    p->next = ptr;
    
    return head;
}

struct Node* itend(struct Node* head, int data){
    struct Node * ptr = (struct Node*) malloc(sizeof(struct Node));
    ptr->data = data;
    struct Node * p = head;

    while (p->next != head)
    {
        p = p->next;
    }

    ptr->next = p->next;
    p->next = ptr;
    
    return head;
}

struct Node * DeleteFirst(struct Node* head){
    struct Node *p = head;
    struct Node *q = head;
    while (p->next != head){
        p = p->next;
    }

    head = head->next;
    p->next = head;
    free(q);
    return head;
}

struct Node * DeleteinIndex(struct Node * head, int index){
    struct Node *p = head;
    struct Node *q = head->next;
    for (int i = 0; i < index-2; i++)
    {
        if (q->next == head)
        {
            printf("Invalid index");
        }
        else{
            p = p->next;
            q = q->next;
        }
        
    }
    
    p->next = q->next;
    free(q);
    return head;
}

struct Node * DeleteLast(struct Node * head){
    struct Node *p = head;
    struct Node *q = head->next;
    while (q->next != head)
    {
        p = p->next;
        q = q->next;
    }
    p->next = head;
    free(q);
    return head;
    
}

int main(){
    printf("Enter The Number of Node you want to Create\n");
    int noofnode;
    scanf("%d",&noofnode);

    struct Node* newnode;
    struct Node* this;
// creating no of node user wants
    while(noofnode != 0){
        //for first node
        newnode = (struct Node*) malloc (sizeof(struct Node));
        if(head == 0){
            head = newnode;
            printf("Enter Data\n");
            scanf("%d", &newnode->data);
            this = newnode;
        }
        //for other node
        else{
            this->next = newnode;
            printf("Enter Data\n");
            scanf("%d", &newnode->data);
            this = newnode;
        }
        noofnode--;
    }
    //conecting last node to the first node to create a circle
    this->next = head;

    //declaring needed veriable
    int choice, insert, pos, co;

    //run loop until user want to exit
    while (1)
    {
        //Menu printing
        printf("\nPress 1 to Insert at first\n");
        printf("Press 2 to Insert at midle\n");

        printf("Press 3 to Insert at last\n");

        printf("Press 4 to Delete at first\n");
        printf("Press 5 to Delete at midle\n");
    
        printf("Press 6 to Delete at last\n");

        printf("Press 7 to Printing\n");

        printf("Press 8 Counting The Number of Node\n");

        printf("Press 9 Exit\n");

        //taking user choice
        printf("Enter Your Choice\n");
        scanf("%d",&choice);

        //implementing operations and giving output
        switch (choice)
        {
        case 1:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            head = itfirst(head,insert);

            printf("Data inserted succesfully\n");
            break;
        
        case 2:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            printf("Enter The position You want to insert Data\n");
            scanf("%d",&pos);

            head = itbetween(head,insert,pos);

            printf("Data inserted succesfully\n");
            break;
        
        case 3:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            head = itend(head, insert);

            printf("Data inserted succesfully\n");
            break;

        case 4:
            head = DeleteFirst(head);

            printf("Data deleted succesfully\n");
            break;
        
        case 5:
            printf("Enter The position You want to delete Data\n");
            scanf("%d",&pos);

            head = DeleteinIndex(head, pos);

            printf("Data deleted succesfully\n");
            break;
        
        case 6:
            head = DeleteLast(head);

            printf("Data deleted succesfully\n");
            break;

        case 7:
            printls(head);;
            break;
        
        case 8:
            co = count(head);
            printf("The Number of Node is %d\n",co);
            break;
        
        case 9:
            printf("Exicting The CODE ..........");
            exit(0);
            break;

        default:
        printf("Invalid Choice\nEnter A Valid Choice");
        break;

        }
        
    }
    return 0;
}