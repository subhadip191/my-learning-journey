#include <stdio.h>
#include <stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

struct Node* front = 0;
struct Node* rear ;
#define queue_size 5
int count = 0;

int isempty()
{
    if (count == 0)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}

int isfull()
{
    if (count == queue_size)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}

struct Node* enqueue(int data){
    struct Node* newnode = (struct Node*)malloc(sizeof(struct Node));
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

struct Node* dequeue(){
    struct Node* p = front;
    front = p->next;
    free(p);
    return front;
}

void display(struct Node* ptr){
    while (ptr != NULL)
    {
        printf("| %d ",ptr->data);
        ptr = ptr->next;
    }
    printf("|\n");
}


int main()
{
    while (1)
    {
        printf("\n-------------------------------\n");
        printf("press 1 for insert\n");
        printf("press 2 for delete\n");
        printf("press 3 for display\n");
        printf("press 4 for queue is full\n");
        printf("press 5 for queue is empty\n");
        printf("press 6 for exit\n");
        printf("-------------------------------\n");
        printf("Enter Your Choice\n");
        int choice,data,x;
        scanf("%d",&choice);

        switch (choice)
        {
            case 1:
                x =isfull();
                if (x == 1)
                {
                    printf ("queue is full \n");
                }
                else
                {
                    printf("Enter Your Data :-\n");
                    scanf("%d",&data);
                    enqueue(data);
                    printf ("Node inserted sucessfully\n");
                }
                break;

            case 2:
            x = isempty();
                if (x == 1)
                {
                    printf ("queue is empty \n");
                }
                else
                {
                    dequeue();
                    printf ("Node delete sucessfully\n");
                }
                break;

            case 3:
                display(front);
                break;
    
            case 4:
                x =isfull();
                if (x == 1)
                {
                    printf ("queue is full \n");
                }
                else
                {
                    printf ("queue is not full \n");
                }
                break;

            case 5:
                x = isempty();
                if (x == 1)
                {
                    printf ("queue is empty \n");
                }
                else
                {
                    printf ("queue is not empty \n");
                }
                break;

            case 6:
                printf ("Exitting .... \n");
                exit (0);
                break;

            default:
                printf ("Enter a valid choice\n");
                break;
        }
    }
    return 0;
}
