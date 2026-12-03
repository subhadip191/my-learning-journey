// Question:1

/*Q5. In a car manufacturing company, you have been hired to design an inventory management system for storing car details including

1. Car Brand

2. Car Model

3. Car Price

4. Fuel Type

Now you write a C program with structure to store the details of 10 cars and also to show the details of the cars with car brand: Suzuki and Fuel Type: Diesel.*/

// Code
#include<stdio.h>
#include<string.h>
#include<stdlib.h>
struct node
{
    char brand[25];
    char model[25];
    float price;
    char fule[25];
    struct node *next;
} *car1;

void insert()
{
    struct node *temp_node = (struct node *)malloc(sizeof(struct node));
    char b[40];
    char model[25];
    float price;
    int flag;
    char fule[25];
    car1=temp_node;
    do{
    printf("Enter the brand of the car:\n");
    gets(b);
    strcpy(temp_node->brand,b);

    printf("Enter the model of the car:\n");
    gets(model);
    strcpy(temp_node->model,model);

    printf("Enter the price of the car:\n");
    scanf("%f", &price);
    temp_node->price = price;

    printf("Enter the fule type of the car:\n");
    gets(fule);
    strcpy(temp_node->fule, fule);

    temp_node->next = NULL;
    printf("\nContinue adding more terms to the polynomial list?(Y = 1/N = 0): ");
    scanf("%d", &flag);
    if (flag)
    {
        temp_node->next = (struct node*)malloc(sizeof(struct node)); 
        temp_node = temp_node->next;
        temp_node->next = NULL;
    }
    }while(flag);
}

void check()
{
    struct node *tmp=car1;
    while (tmp->next!=NULL)
    {
        if(((strcmp(tmp->brand,"Suzuki"))||(strcmp(tmp->brand,"suzuki")))&&((strcmp(tmp->fule,"Diesel"))||(strcmp(tmp->fule,"diesel")))){
            printf("The name of the car brand:\n");
            puts(tmp->brand);
            printf("\n");
            printf("The name of the car model:\n");
            puts(tmp->model);
            printf("\n");
            printf("The price of the car is:%f",tmp->price);
            printf("\n");
            printf("The name of the car fule type:\n");
            puts(tmp->fule);

        }
        tmp=tmp->next;
    }
    
}
int main()
{
    int choice;
    while(1)
    {
    printf("If you want to enter data, enter 1.\nFor checking enter 2.\nFor exit press 3.\n");
    printf("Enter your choice:\n");
    scanf("%d", &choice);
    switch (choice)
    {
    case 1:insert();
           break;
    case 2:check();
           break;
    case 3:exit(0);
           break;
    default:printf("Enter the right choice.");
            break;
    }
    }
    return 0;
}