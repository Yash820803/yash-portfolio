//Singly-Linear-LinkList
#include<stdio.h>
#include<stdlib.h>
typedef struct node NODE;
typedef struct node *PNODE;
typedef struct node **PPNODE;  
struct node{
int data;
struct node *next;
};
void Display(PNODE first){
if(first != NULL){
     Display(first->next);
    printf("| %d | -> ", first->data);
}

}

int Count(PNODE first){
    static int iCount = 0;
    if(first != NULL){
        iCount++;
        first = first->next;
        Count(first);
    }
 return iCount;
}


int main()
{
    PNODE Head = NULL;

    printf("Initially List:\n");
    Display(Head);

    // InsertFirst
    InsertFirst(&Head, 30);
    InsertFirst(&Head, 20);
    InsertFirst(&Head, 10);

    printf("\nAfter InsertFirst:\n");
    Display(Head);


    return 0;
}