#include<stdio.h>
#include<stdlib.h>
//creating a custom data type
struct Node {
    int data;
    struct Node* next;
    struct Node* prev;
};
//print lnked list from first index (input head)
void printfromfirst(struct Node * ptr){
    printf("Your Linked List is : NULL");
    while (ptr!=NULL)
    {
        printf(" <- %d -> ",ptr->data);
        ptr = ptr->next;
    }
    printf("NULL");
}
//print lnked list from last index (input tail)
void printfromlast(struct Node * ptr){
    printf("Your Linked List is : NULL");
    while (ptr!=NULL)
    {
        printf(" <- %d -> ",ptr->data);
        ptr = ptr->prev;
    }
    printf("NULL");
}
//count index in lnked list (input head)
int count(struct Node * ptr){
    int countindex=0;
    while (ptr!=NULL)
    {
        countindex++;
        ptr = ptr->next;
    }
    return countindex;
}

//insert in first
struct Node* insertatfirst(struct Node* head, int data){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    ptr->data = data;
    ptr->next = head;
    ptr->prev = NULL;

    head->prev = ptr;
    head = ptr;
    return head;
}

//insert in Middle
struct Node* insertatmiddle(struct Node* head, struct Node* tail, int data, int pos){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    float noindex = (count(head))/2;

    int i = 0;
    if (noindex < pos || noindex==pos)
    {
        struct Node* p=head;
        ptr->data = data;

        while (i!=pos-2)
        {
            p = p->next;
            i++;
            if (p->next == NULL)
            {
                printf("Enter a valid index");
                return 0;
            }
        }
        ptr->next = p->next;
        p->next = ptr;
        ptr->prev = p;
        ptr->next->prev = ptr;
        return head;
    }
    else if(noindex > pos && pos< ((noindex*2)+1)){
        struct Node* p=tail;
        ptr->data = data;
        for(i=(noindex*2);i<((noindex-pos)+1);i++){
            p=p->prev;
        }
        ptr->prev = p->prev;
        p->prev = ptr;
        ptr->next = p;
        ptr->prev->next = ptr;
        return head;
    }
    else{
        printf("Invalid position\n");
        return 0;
    }
}

//insert in end
struct Node* insertatend(struct Node* head, struct Node* tail, int data){
    struct Node* ptr=(struct Node*)malloc(sizeof(struct Node));
    struct Node* p = tail;
    
    ptr->data = data;
    ptr->prev = tail;
    ptr->next = NULL;
    p->next = ptr;
    ptr = tail;
    return head;
}

//delete at first
struct Node* deleteatfirst(struct Node* head){
    struct Node* p = head;
    head = head->next;
    head->prev = NULL;
    free(p);
    return head;
}

//delete in Middle

struct Node* deleteatmiddle(struct Node* head, struct Node* tail, int pos){
    float noindex = (count(head))/2;

    int i = 0;
    if (noindex < pos || noindex==pos)
    {
        struct Node* p=head;
        struct Node* q=head->next ;

        while (i!=pos-2)
        {
            p = p->next;
            q = q->next;
            i++;
            if (p->next == NULL)
            {
                printf("Enter a valid index");
                return 0;
            }
        }
        p->next = q->next;
        q->next->prev = p;
        free(q);
        return head;
    }
    else if(noindex > pos && pos< ((noindex*2)+1)){
        struct Node* p=tail;
        struct Node* q=tail->prev;
        for(i=(noindex*2);i<((noindex-pos)+1);i++){
            p=p->prev;
            q=q->prev;
        }
        q->next = p->next;
        p->next->prev = q;
        free(p);
        return head;
    }
    else{
        printf("Invalid position\n");
        return 0;
    }
}

//delete at last
struct Node* deleteatend(struct Node* head, struct Node* tail){
    struct Node* p = tail;
    struct Node* q = tail->prev;

    q->next = p->next;
    q = tail;
    free(p);
    return head;
}


int main(){
    //creating Node
    struct Node *head;
    struct Node *second;
    struct Node *third;
    struct Node *fourth;
    struct Node *tail;

    //allocating memory
    head = (struct Node*) malloc(sizeof(struct Node));
    second = (struct Node*) malloc(sizeof(struct Node));
    third = (struct Node*) malloc(sizeof(struct Node));
    fourth = (struct Node *) malloc(sizeof(struct Node));
    tail = (struct Node*) malloc(sizeof(struct Node));

    //giving data and conecting Node
    head->data = 19;
    head->next = second;
    head->prev = NULL;

    second->data = 20;
    second->next = third;
    second->prev = head;

    third->data = 1;
    third->next = fourth;
    third->prev = second;

    fourth->data = 191;
    fourth->next = tail;
    fourth->prev = third;

    tail->data = 119;
    tail->next = NULL;
    tail->prev = fourth;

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