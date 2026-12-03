#include <stdio.h>
#include <stdlib.h>

#define N 5
int queue[N];
int front = -1;
int rear = -1;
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
    if (count == N)
    {
        return 1;
    }
    else
    {
        return 0;
    }

}


void enqueue(int data)
{
    if (count == N)
    {
        printf("Queue is full\n");
    }
    else
    {
        if(front == -1 & rear == -1)
        {
            front ++;
            rear ++;
            queue[rear] = data;
            count ++;
        }
        else if (rear == N-1 & count != N){
            rear = (rear+1) % N ;
            queue[rear] = data;
            count ++;
        }
        else
        {
            rear++;
            queue[rear] = data;
            count ++;
        }
    }
    
}

void dequeue(){
    if (count == 0)
    {
        printf("Queue is empty\n");
    }
    else
    {
        if (front == rear)
        {
            front = -1;
            rear = -1;
            count --;
        }
        else if (front == N-1 & count != 0){
            front = (front + 1) % N ;
            count --;
        }
        else
        {
            front ++;
            count --;
        }
        
    }
    
}

void display(){
    if (count == 0)
    {
        printf("Queue is empty\n");
    }
    else
    {
        int i = front;
        printf("| ");
        while(i != rear)
        {
            printf("%d |",queue[i]);
            i = (i + 1) % N;
            
        }
        printf("%d |",queue[rear]);
        
    }
    
}

int main()
{
    while (1)
    {
        printf("\n   -: Your Choice is :-   \n");
        printf("    press 1 for insert  \n");
        printf("    press 2 for delete  \n");
        printf("    press 3 for display \n");
        printf(" press 4 for queue is full   \n");
        printf(" press 5 for queue is empty \n");
        printf("    press 6 for exit    \n");
        printf("-------------------------------\n");
        printf("Enter Your Choice\n");
        int choice,data,x;
        scanf("%d",&choice);

        switch (choice)
        {
            case 1:
                printf("Enter Your Data :-\n");
                scanf("%d",&data);
                enqueue(data);
                break;

            case 2:
                dequeue();
                break;

            case 3:
                display();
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

}