#include<stdio.h>
#include<stdlib.h>
typedef struct node
{
    int data;
    struct node *next;
}NODE, *PNODE, **PPNODE;
void Display(PNODE first){
   while(first!=NULL){
    printf("| %d | - > \t",first->data);
    first = first ->next;
   }
   printf("\n");
}
int Count(PNODE first){
    int iCount = 0;
    while(first){
        iCount++;
        first = first -> next;
    }
    return iCount;
}
void InsertFFirst(PNODE first,int iNO){
  PNODE newn = NULL;
  newn = (PNODE)malloc(sizeof(NODE));
  newn->data= iNO;
  newn->next = NULL;
  if(*first==NULL){//if ll is empty
     *first= newn;
  }
  else{//ll contains atlest one node
  newn->next = *first;
  *first = newn;

  }

}
void InsertLast(PPNODE first ,int iNo){
  PNODE newn = NULL;
  PNODE temp = NULL;
  newn = (PNODE)malloc(Sizeof(NODE));
  newn->data= iNO;
  newn->next = NULL;
  if(*first==NULL){//if ll is empty
     *first = newn;
  }
  else{//ll contains atlest one node
   temp=*first;
    while(temp->next!=Null){
        temp = temp->next;
    }
    temp->next = newn;

  }
}
void InsertAtPos(PPNODE first ,int iNo,int iPos){
    
}
void DeleteFirst(PPNODE first){

}
void DeleteLast(PPNODE first){
    
}
void DeleteAtPos(PPNODE first,int iPos){
    
}


int main (){
    PNODE head = NULL;
    int iRet = 0;
    InsertFFirst(&head,101);
    InsertFFirst(&head,51);
    InsertFFirst(&head,21);
    InsertFFirst(&head,11);
    Display(head);
    iRet = Count(head);
    printf("Number of Nodes are :%d",iRet);
    return 0;
}