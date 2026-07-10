#include<stdio.h>
int main(){
    char arr[50] = {'\0'};
    printf("Enter String : \n");
    scanf("%s",arr); // in a line store by %s no need of & 
     //issue
    printf("Entred String is : %s\n",arr);

    return 0;
}