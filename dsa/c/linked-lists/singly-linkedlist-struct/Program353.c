#include<stdio.h>
#pragma pack(1)
struct node{
int data;
struct node *next;

};
int main(){
   struct node obj;
   printf("%lu\n",sizeof(obj));//12
   //4[int]+8[pointer]
   obj.data = 11;
   obj.next = NULL;

   printf("%d\n",obj.data);

    return 0;
}