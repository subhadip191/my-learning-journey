#include <stdio.h>
#include <stdlib.h>
#define N 5
int stack[N];
int top = -1;


void arrpush(int data){
    if(top == N-1){
        printf("Stack overflow\n");
    }
    else{
        top++;
        stack[top] = data;
        printf("push successfull\n");
    }
}


void arrpop(){
    if(top == -1){
        printf("Stack underflow\n");
    }
    else{
        stack[top] = 0;
        top--;
        printf("pop successfull\n");
    }
}


void arrpeak(){
    if(top == -1){
        printf("Stack is empty\n");
    }
    else{
        printf("%d is top data\n",stack[top]);
    }
}


void arrdisplay(){
    if(top == -1){
        printf("Stack is empty\n");
    }
    else{
        while (top != -1)
        {
            printf("|%d|\n",stack[top]);
            top--;
        }
    }
}

int main(){
        
        while (1)
        {
            printf("Press 1 for Push\nPress 2 for Pop\nPress 3 for Peak\nPress 4 for Display\nPress 5 for Exit\n");
            int choice2;
            printf("Enter Your Choice\n");
            scanf("%d",&choice2);
            switch (choice2){
                case 1:
                    printf("Enter the data you want to push\n");
                    int data;
                    scanf("%d",&data);
                    arrpush(data);
                    break;
        
                case 2:
                    arrpop();
                    break;

                case 3:
                    arrpeak();
                    break;

                case 4:
                    arrdisplay();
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

    return 0;
}