#include<stdio.h>
int main(){
    char *str = "jay ganesh";  //char str[] = "ganesh "
    while(str != '\0'){
        printf("%c",*str);
       str++;
    }
    return 0;
}