#include<stdio.h>
struct Hello{
 float f;//4
 int arr[3];//16
}hobj;//hobj Global

int main(){
    printf("Size of object : %lu\n",sizeof(hobj));
    return 0;
}