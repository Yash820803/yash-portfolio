#include<stdio.h>
#pragma pack(1)
struct node{
int data;
struct node *next;

};
int main(){
   struct node obj1,obj2;
   printf("%lu\n",sizeof(obj1));//12
   //4[int]+8[pointer]
   obj1.data = 11;
   obj1.next = &obj2;

   obj2.data=21;
   obj2.next = NULL;

   printf("%lu\n",&obj1);
    printf("%lu\n",&obj2);
     printf("%lu\n",obj1.next);
      printf("%lu\n",obj2.next);
       printf("%d\n",obj1.next->data);

    return 0;
}