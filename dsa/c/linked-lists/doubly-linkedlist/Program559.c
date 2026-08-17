#include<stdio.h>
#include<stdlib.h>
#include<stdbool.h>

struct node{
    int data;
    struct node* lchild;
    struct node* rchild;
};
typedef struct node NODE;
typedef struct node* PNODE;
typedef struct  node** PPNODE;

//L  D  R
void Inorder(PNODE first){
    if(first != NULL){
        Inorder(first->lchild);
        printf("%d\n",first->data);
        Inorder(first->rchild);
    }
}

//D   L   R
void PreOrder(PNODE first){
    if(first != NULL){
        printf("%d\n",first->data);
        PreOrder(first->lchild);
        PreOrder(first->rchild);
    }
}

void PostOrder(PNODE first){
    if(first != NULL){
        PostOrder(first->rchild);
        PostOrder(first->lchild);
        printf("%d\n",first->data);
    }
}


void Insert(PPNODE first,int iNO){
PNODE newn = NULL;
newn = (PNODE)malloc(sizeof(NODE));

PNODE temp = NULL;

newn->data = iNO;
newn->rchild = NULL;
newn->lchild = NULL;

if(*first == NULL){
    *first = newn;
}
else{
temp = *first;
while(1){
    if(iNO>temp->data){
        if(temp->rchild==NULL){
            temp->rchild = newn;
            break;
        }
        temp = temp->rchild;
    }
    else if(iNO<temp->data){ 
        if(temp->lchild==NULL){
            temp->lchild=newn;
            break;
        }
        temp = temp->lchild;
    }
    else if(iNO == temp->data){
      printf("Unable to Insert as Element is Dublicate");
      free(newn);
      break;
    }
}
}
}
int Count(PNODE first){
    static int iCount = 0;
    if(first!= NULL){
        iCount++;
        Count(first->lchild);
        Count(first->rchild);
    }
    return iCount;
    
}

int main(){
    int iRet = 0;
    PNODE head = NULL;
    Insert(&head,11);
    Insert(&head,5);
    Insert(&head,17);

    printf("Inorder Display :\n");
    Inorder(head);

    printf("PreOrder Display :\n");
    PostOrder(head);
    
    printf("PostOrder Display :\n");
    PostOrder(head);

    iRet = Count(head);
    printf("Count of Nodes arre :%d\n",iRet);
    return 0;
}

