#include<stdio.h>
#include<stdlib.h>
//creating a custom data type
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
} *head,*tail;
//print lnked list from first index (input head)
void printfromfirst(struct Node* head){
    struct Node* p = head;
    printf("Your Linked List is :\nHead");
    do{
        printf(" <- %d -> ", p->data);
        p = p->next;
    } while (p != head);
    printf("Head\n");
}
//print lnked list from last index (input tail)
void printfromlast(struct Node* tail){
    struct Node* p = tail;
    printf("Your Linked List is :\nHead");
    do{
        printf(" <- %d -> ", p->data);
        p = p->prev;
    } while (p != tail);
    printf("Head\n");
}
//count index in lnked list (input head)
int count(struct Node * head){
    int countindex=0;
    struct Node* p = head;
    do{
        countindex++;
        p = p->next;
    } while (p != head);
    return countindex;
}

//insert in first
struct Node* insertatfirst(struct Node* head, int data){
    struct Node * new = (struct Node*) malloc(sizeof(struct Node));
    struct Node * p = tail;
    new->data = data;
    p->next->prev = new;
    new->next = p->next;
    p->next = new;
    new->prev = p;
    head = new;
    return head;
}

//insert in Middle
struct Node* insertatmiddle(struct Node* head, struct Node* tail, int data, int pos){
    struct Node * new = (struct Node*) malloc(sizeof(struct Node));
    new->data = data;
    struct Node* p=head;
    struct Node* q=head->next ;

    int i=0;
    while (i != pos - 2)
    {
        if (p->next == head)
        {
            printf("Invalid index");
        }
        else{
            p = p->next;
            q = q->next;
            i++;
        }
    }

    new->next = p->next;
    p->next = new;
    new->prev = p;
    new->next->prev = new;
    
    return head;
}

//insert in end
struct Node* insertatend(struct Node* head, struct Node* tail, int data){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node* p = tail;
    
    ptr->data = data;
    ptr->prev = tail;
    ptr->next = tail->next;
    p->next = ptr;
    ptr = tail;
    head->prev = ptr;
    return head;
}

//delete at first
struct Node* deleteatfirst(struct Node* head){
    struct Node *p = tail;
    struct Node *q = head;

    head = head->next;
    p->next = head;
    head->prev = p;
    free(q);
    return head;
}

//delete in Middle

struct Node* deleteatmiddle(struct Node* head, struct Node* tail, int pos){
    struct Node* p=head;
    struct Node* q=head->next ;

    int i=0;
    while (i != pos - 2)
    {
        if (p->next == head)
        {
            printf("Invalid index");
        }
        else{
            p = p->next;
            q = q->next;
            i++;
        }
    }

    p->next = q->next;
    q->next->prev = p;
    free(q);
    return head;
}

//delete at last
struct Node* deleteatend(struct Node* head, struct Node* tail){
    struct Node* p = tail;
    struct Node* q = tail->prev;

    q->next = p->next;
    head->prev = q;
    q = tail;
    free(p);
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
            newnode->prev = this;
            printf("Enter Data\n");
            scanf("%d", &newnode->data);
            this = newnode;
        }
        noofnode--;
    }
    //conecting last node to the first node to create a circle
    this->next = head;
    head->prev = this;
    tail = this;

    //declaring needed veriable
    int choice,insert,pos,co;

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

        printf("Press 8 to Reverse\n");

        printf("Press 9 Counting The Number of Node\n");

        printf("Press 10 Exit\n");

        //taking user choice
        printf("Enter Your Choice\n");
        scanf("%d",&choice);

        //implementing operations and giving output
        switch (choice)
        {
        case 1:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            head = insertatfirst(head, insert);
            printf("Data inserted succesfully\n");
            break;
        
        case 2:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            printf("Enter The position You want to insert Data\n");
            scanf("%d",&pos);

            head = insertatmiddle(head, tail, insert, pos);
            printf("Data inserted succesfully\n");
            break;
        
        case 3:
            printf("Enter The Data You want to insert\n");
            scanf("%d",&insert);

            head = insertatend(head, tail, insert);
            printf("Data inserted succesfully\n");
            break;

        case 4:
            head = deleteatfirst(head);
            printf("Data deleted succesfully\n");
            break;
        
        case 5:
            printf("Enter The position You want to delete Data\n");
            scanf("%d",&pos);
            head = deleteatmiddle(head,tail,pos);

            printf("Data deleted succesfully\n");
            break;
        
        case 6:
            head = deleteatend(head,tail);
            printf("Data deleted succesfully\n");
            break;

        case 7:
            printfromfirst(head);
            break;
        
        case 8:
            printfromlast(tail);
            break;
        
        case 9:
            co=count(head);
            printf("The Number of Node is %d\n",co);
            break;
        
        case 10:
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
// Arigato gozaimas