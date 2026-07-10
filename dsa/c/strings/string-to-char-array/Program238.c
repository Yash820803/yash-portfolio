#include<stdio.h>
int main(){
    char *str = "jay ganesh";  //char str[] = "ganesh "
    int count = 0;
    while(str != '\0'){
        count++;
       str++;
    }
    printf("length of string is : %d\n",count);
    return 0;
}