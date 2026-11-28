#include<stdio.h>
int main(){
    char arr[50] = {'\0'};
    printf("Enter String : \n");
    scanf("%[^'\n']s",arr); // in a line store by %s no need of & [rejex]

    printf("Entred String is : %s\n",arr);

    return 0;
}