#include <stdio.h>
#include <stdlib.h>
#define stack_size 5
int top1 = 0;
struct stack
{
    int data;
    struct stack* next;
};

struct stack* push(struct stack* top, int data)
{
    if (top1 == stack_size)
    {
        printf("stack is full\n");
    }
    else
    {
        if (top == NULL)
        {
           struct stack* newnode = (struct stack*) malloc (sizeof(struct stack));
           newnode->data = data;
           newnode->next = NULL;
           top = newnode;
        }
        else
        {
            struct stack* newnode = (struct stack*) malloc (sizeof(struct stack));
            newnode->data = data;
            newnode->next = top;
            top = newnode;
            
        }
        top1++;
        return top;
    }
}

void print_linkedlist(struct stack* ptr){
    if (ptr == NULL)
    {
        printf("stack is empty\n");
    }
    else
    {
        while (ptr != NULL)
        {
            printf("%d\n",ptr->data);
            ptr = ptr->next;
        }
    }
}

struct stack* pop(struct stack* top)
{
    if (top == NULL)
    {
        printf("stack is empty\n");
    }
    else
    {
        struct stack* p = top;
        top = top->next;
        free(p);
        top1--;
        return top;
    }
}

int main()
{
    struct stack* top =NULL;
    while (1)
    {
        printf("Press 1 for Push\nPress 2 for Pop\nPress 3 for Peak\nPress 4 for Display\nPress 5 for Exit\n");
        int choice2;
        printf("Enter Your Choice\n");
        scanf("%d",&choice2);
        switch (choice2)
        {
            case 1:
                printf("Enter the data you want to push\n");
                int data;
                scanf("%d",&data);
                top=push(top,data);
                break;
        
            case 2:
                top=pop(top);
                break;

            case 3:
                printf("Top most element is :- %d\n",top->data);
                break;

            case 4:
                print_linkedlist(top);
                break;

            case 5:
                printf("Exitting Code ............\n");
                exit(0);
                break;
        
            default:
                printf("Enter a valid choice !!!\n");
                break;
        }
    }
}
