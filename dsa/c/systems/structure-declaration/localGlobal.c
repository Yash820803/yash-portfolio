#include<stdio.h>
int no = 11; // Glodal Variable (Data)
void fun(){
 int i = 51;//Local Variable
 printf("incide fun: %d\n",i);
 printf("incide fun: %d\n",no);
}

int main(){
   int i = 21;//local Variable (stack)
   printf("incide fun: %d\n",i);
   printf("incide fun: %d\n",no);

   fun();
    return 0;
}