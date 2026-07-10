#include<stdio.h>
#include<string.h>
int main(){
    char *str = "jay ganesh";  //char str[] = "ganesh "
    int count = 0;
     printf("length of string is : %lu\n",strlen(str));
    while(str != '\0'){
        count++;
       str++;
    }
    printf("length of string is : %d\n",count);
    
    return 0;
}