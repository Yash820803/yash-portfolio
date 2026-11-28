#include<stdio.h>
#pragma pack(1)
struct node{
int data;
struct node *next;

};
int main(){
   struct node obj1,obj2,obj3;
   printf("%lu\n",sizeof(obj1));//12
   //4[int]+8[pointer]
   obj1.data = 11;
   obj1.next = &obj2;

   obj2.data=21;
   obj2.next = &obj3;

   obj3.data = 51;
   obj3.next = NULL;

   printf("%lu\n",&obj1);
    printf("%lu\n",&obj2);
    printf("%lu\n",&obj3);

     printf("%lu\n",obj1.next);
      printf("%lu\n",obj2.next);
      printf("%lu\n",obj3.next);
      
       printf("%d\n",obj1.data);
       printf("%d\n",obj1.next->data);
        printf("%d\n",obj1.next->next->data);

    return 0;
}