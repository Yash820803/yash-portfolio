#include<stdio.h>
#include<stdlib.h>
struct node {
    int data;
    struct  node * next;  
};
typedef struct node NODE;
typedef struct node* PNODE;
typedef struct node** PPNODE;
void Display(PNODE first,PNODE last){
    //ISSUE
    if(first==NULL && last==NULL){
        return;
    }
 do{
  printf("| %d | ->",first->data);
  first = first->next;

 }while (first != last->next);
 {
    printf("\n");
 }
 
}
int Count(PNODE first,PNODE last){
    int count = 0;
    if(first == NULL && last == NULL){
        return 0;
    }
    do{
        count++;
        first = first->next;
    }while(first != last->next);
    return count;
}
void InsertFirst(PPNODE first,PPNODE last ,int iNO){
 PNODE newn = NULL;
 PNODE temp = NULL;
 newn = (PNODE)malloc(sizeof(NODE));
 
 newn->data = iNO;
 newn->next = NULL;

 if(*first==NULL && *last==NULL){
  *first = newn;
  *last = newn;
 }

 else{
  newn ->next = *first;
  *first = newn;

 }
 (*last) -> next = *first;
}
void InsertLast(PPNODE first,PPNODE last ,int iNO){
PNODE newn = NULL;
 newn = (PNODE)malloc(sizeof(NODE));

 newn->data = iNO;
 newn->next = NULL;

 if(*first==NULL && *last==NULL){
  *first = newn;
  *last = newn;
 }
 else{
    (*last)->next = newn;
    *last = (*last)->next;
 }
 (*last) -> next = *first;
}
void InsertPoss(PPNODE first,PPNODE last ,int iNO,int iPos){

}
void DeleteFirst(PPNODE first,PPNODE last){
if(*first==NULL &&*last==NULL){
    return;
}
else if (*first == *last){
    *last= NULL;
}
else{
  
  *first = (*first)->next;
  free((*last)->next);
  (*last) -> next = *first;
}

}
void DeleteLast(PPNODE first,PPNODE last){
    PNODE temp = NULL;
if(*first==NULL &&*last==NULL){
    return;
}
else if (*first == *last){
    free(*first);
    *first= NULL;
    *last= NULL;
}
else{
  temp = *first;
  while ((temp->next != *last)){
    temp = temp -> next;}
    free(*last);  // free(temp->next);
    *last = temp;
  (*last) -> next = *first;
  
}
}
void DeleteAtPoss(PPNODE first,PPNODE last,int iPos){
    PNODE temp =NULL;
    int iCount = 0;
    PNODE newn = NULL; 
iCount = Count(*first,*last);
if(() || ()){
    printf("Invalid Possision");
    return;
}
if(iPos == 1){
    InsertFirst(first,last,iPos)
}
else if(iPos == iCount + 1){
    InsertLast(first,last,iPos)
}
else{
    newn = (PNODE)malloc(sizeof(NODE));
    newn->data=iPos;
    newn->next= NULL;
    for(int i = 0;i<iPos-1;i++){
        temp = temp -> next;
    }
    newn->next = temp->next;


}

int main(){
    int iRet = 0;
    PNODE head = NULL;
    PNODE tail = NULL;

    InsertFirst(&head,&tail,51);
    InsertFirst(&head,&tail,21);
    InsertFirst(&head,&tail,11);

    InsertLast(&head,&tail,101);
    InsertLast(&head,&tail,111);
    InsertLast(&head,&tail,121);

    Display(head,tail);

    iRet = Count(head,tail);
    printf("Number of nodes are :%d",iRet);

    DeleteFirst(&head,&tail);
    printf("Number of nodes are :%d",iRet);

    DeleteLast(&head,&tail);
    iRet = Count(head,tail);
    printf("Number of nodes are :%d",iRet);

    InsertAtPoss(&head,&tail,105,4);
      iRet = Count(head,tail);
    printf("Number of nodes are :%d",iRet);

    return 0;
}
