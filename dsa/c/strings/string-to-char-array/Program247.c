#include<stdio.h>
void StrlenX(char *str){
  
    *str = 'A';

}
int main(){
    char arr[50] = {'\0'};
    int iRet =0;
    printf("Enter String : \n");
    scanf("%[^'\n']s",arr); // in a line store by %s no need of & [rejex]

    printf("Entred String is : %s\n",arr);
    StrlenX(arr);
    printf("Length of String is : %s\n",arr);

    return 0;
}