#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node* left;
    struct node* right;
};

//used for binary tree searching
int sitem = 0;


//constract a new node
struct node* new(){
    struct node* newnode = (struct node *)malloc(sizeof (struct node));
    int data;
    printf("Enter data (Enter -1 if you don't insert)\n");
    scanf("%d",&data);

    if(data == -1){ 
        return 0;
    }
    
    newnode->data = data;

    printf("Enter left child of %d\n", data);
    newnode->left = new();

    printf("Enter right child of %d\n", data);
    newnode->right = new();

    return newnode;
}

// prenting

void inorder(struct node * root){
    if(root == 0){
        return;
    }
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}

void preorder(struct node * root){
    if(root == 0){
        return;
    }
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(struct node * root){
    if(root == 0){
        return;
    }
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}


// search in bt
int searchBT(struct node* root, int data){
    if (sitem != 0)
    {
        return sitem;
    }
    
    if(root == 0){
        return 0;
    }

    if(root->data == data){
        sitem ++;
    }

    searchBT(root->left,data);
    searchBT(root->right,data);

    return sitem;
}

// finding given bt is a bst ar not
int BTisBST(struct node* root,int min, int max){
    if (root == 0)
    {
        return 1;
    }
    else
    { 
        if (root != 0 && (root->data <= min || root->data >= max))
        {
            return 0;
        }

        return (BTisBST(root->left,min,root->data) && BTisBST(root->right,root->data,max));
    }
    
}

//search in bst
int BSTsearch(struct node* root, int data){
    if (root == NULL)
    {
        return 0;
    }
    
    else if (root->data == data)
    {
        return 1;
    }
    else
    {
        if (data <= root->data)
        {
            BSTsearch(root->left,data);
        }
        else
        {
            BSTsearch(root->right,data);
        }
        
    }
    
}

//insert in bst
int BSTinsert(struct node* root, int data){
    if (root == NULL)
    {
        return 0;
    }
    else
    {
        if (data <= root->data)
        {
            if (root->left == NULL)
            {
                struct node* newnode = (struct node *)malloc(sizeof (struct node));
                newnode->data = data;
                newnode->left = root->left;
                newnode->right = NULL;
                root->left = newnode;
            }
            else
            {
                BSTinsert(root->left,data);
            }
            
        }
        else if (data >= root->data)
        {
            if (root->right == NULL)
            {
                struct node* newnode = (struct node *)malloc(sizeof (struct node));
                newnode->data = data;
                newnode->left = NULL;
                newnode->right = root->right;
                root->right = newnode;
            }
            else
            {
                BSTinsert(root->right,data);
            }
            
        }
        
    }
    return 1;
}

//delete in bst
struct node * BSTdelete(struct node* root, int data){
    struct node * ptr = root;
    if (root->data == data)
    {
        if (root->left == NULL && root->right == NULL)
        {
            free(root);
            return root;
        }
        else if (root->right == NULL)
        {
            root->left = root;
            free(ptr);
            return root;
        }
        else
        {
            ptr= ptr->right;
            while (ptr->left != NULL)
            {
                ptr = ptr->left;
            }
            ptr->left = root->left;
            ptr = root;
            root= root->right;
            free(ptr);
            return root;
        }
    }
    else
    {
        if (data <= root->data)
        {
            BSTsearch(root->left,data);
        }
        else
        {
            BSTsearch(root->right,data);
        }
        
    }
}


void main(){
    struct node* root = 0;

    // min max for bt is bst
    int min = -2147483648, max = 2147483647;

    root = new();
    int BST = BTisBST(root,min,max);

    while (1)
    {
        printf("\n=======================================\n");
        printf("1 -> print Inorder Travers\n");
        printf("2 -> print Preorder Travers\n");
        printf("3 -> print Postorder Travers\n");
        printf("4 -> Search in BT\n");
        printf("5 -> This BT is a BST or not\n");
        printf("6 -> Search in BST\n");
        printf("7 -> Insertion in BST\n");
        printf("8 -> Deletin in BST\n");
        printf("9 -> Exit Code !!!\n");
        printf("=======================================\n");
        printf("Enter your Choice\n");
        int choice,BS,data;
        scanf("%d",&choice);

        switch (choice)
        {
        case 1:
            printf("Inorder of your Tree is :-\n");
            inorder(root);
            break;

        case 2:
            printf("Preorder of your Tree is :-\n");
            preorder(root);
            break;

        case 3:
            printf("Postorder of your Tree is :-\n");
            postorder(root);
            break;

        case 4:
            printf("Enter The Data You want to Search:-");
            scanf("%d",&data);
            BS = searchBT(root,data);
            if(BS != 0){
                printf("%d is Founded in Binary Tree\n", data);
            }
            else
            {
                printf("%d is Not Founded in Binary Tree\n", data);
            }
            sitem = 0;
            break;

        case 5:
            if(BST == 0){
                printf("This Tree is Not A Binary Search Tree\n");
            }
            else
            {
                printf("This Tree is A Binary Search Tree\n");
            }
            sitem = 0;
            break;

        case 6:
            if(BST == 0){
                printf("This Tree is Not A Binary Search Tree\n");
            }
            else
            {
                printf("Enter The Data You want to Search:-");
                scanf("%d",&data);
                BS = BSTsearch (root, data);
                if(BS != 0){
                printf("%d is Founded in Binary Search Tree\n", data);
                }
                else
                {
                printf("%d is Not Founded in Binary Search Tree\n", data);
                }
            }
            break;

        case 7:
            int spical, spical1;
            printf("Enter The Data You want to insert:-");
            scanf("%d",&data);
            if(BST == 0){
                printf("This Tree is Not A Binary Search Tree\n");
            }
            else
            {
                BS = BSTsearch (root, data);
                if(BS != 0){
                    spical++;
                }
                else
                {
                    spical = 0;
                }

                if (spical == 0)
                {
                    spical1 = BSTinsert(root,data);
                    if (spical1 == 0)
                    {
                        printf("Item cannot be inserted\n");
                    }
                    else
                    {
                        printf("Item inserted successfully\n");
                    }
                }
                else
                {
                    printf("Item already exist\n");
                }
            }
            break;

        case 8:
            printf("Enter The Data You want to delete:-");
            scanf("%d",&data);
            if(BST == 0){
                printf("This Tree is Not A Binary Search Tree\n");
            }
            else
            {
                BS = BSTsearch (root, data);
                if (BS == 1)
                {
                    root = BSTdelete(root,data);
                    printf("Item deleted successfully\n");
                }
                else
                {
                    printf("Item dose not exist\n");
                }
            }
            break;
        
        case 9:
            printf("Exitting Code !!!\n");
            exit(0);
            break;
        
        default:
            printf("Invalid Choice !!!\n");
            break;
        }
    }
    


}