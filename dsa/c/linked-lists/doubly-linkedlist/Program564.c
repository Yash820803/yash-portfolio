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

bool Search(PNODE first ,int iNO){
    bool bFlag = false;
    while (first!= NULL){
        if(iNO == first->data){
            bFlag = true;
            break;
        }
        else if(iNO>first->data){
            first = first->rchild;
        }
        else if(iNO<first->data){
            first = first->lchild;
        }
        return bFlag;
    }
   
    
}
int CountLeaf(PNODE First){
    static int iCount = 0;
    if(First!=NULL){
        if(First->lchild==NULL && (First->rchild==NULL)){
            iCount++;
        }
        CountLeaf(First->lchild);
        CountLeaf(First->rchild);
    }
    return iCount;
}

int CountParent(PNODE First){
    static int iCount = 0;
    if(First!=NULL){
        if(First->lchild!=NULL || (First->rchild!=NULL)){
            iCount++;
        }
        CountParent(First->lchild);
        CountParent(First->rchild);
    }
    return iCount;
}
int main(){
    int iRet = 0;
    PNODE head = NULL;
    Insert(&head,11);
    Insert(&head,5);
    Insert(&head,17);
    Insert(&head,21);
    Insert(&head,4);
    Insert(&head,7);
    Insert(&head,15);

    printf("Inorder Display :\n");
    Inorder(head);

    iRet = Count(head);
    printf("Count of Nodes arre :%d\n",iRet);

    if(Search(head,25)== true){
        printf("25 is Present in btts\n");
    }
    else{
        printf("25 not present\n");
    }

    iRet = CountLeaf(head);
    printf("Number of leaf nodes are : %d\n",iRet);

    iRet = CountParent(head);
    printf("Number of Parent nodes are : %d\n",iRet);
    return 0;
}

