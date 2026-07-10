#include<stdio.h>
void Display(char str[]){
    printf("Input string is : %s",str);
}
int main(){
    char arr[50] = {'\0'};
    printf("Enter String : \n");
    scanf("%[^'\n']s",arr); // in a line store by %s no need of & [rejex]

    printf("Entred String is : %s\n",arr);
    Display(arr);

    return 0;
}