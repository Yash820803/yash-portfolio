#include<stdio.h>
struct Demo {
    int i ;
 int *ptr;

};

int main(){
    struct Demo dobj;
 printf("size of object : %lu\n",sizeof(dobj));//eighter 8 lor 16
   
    return 0;
}