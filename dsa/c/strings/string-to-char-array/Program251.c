#include<stdio.h>
int StrlenX(const char *str){//str is a constant pointer
    printf("%d\n",str);
    int iCount = 0;
  while(*str!='\0'){
    if(*str == 'A'){
    iCount++;
    }
    str++; //str = str +1;
  }
  return iCount;

}
int main(){
    char arr[50] = {'\0'};
    int iRet =0;
    printf("Enter String : \n");
    scanf("%[^'\n']s",arr); // in a line store by %s no need of & [rejex]

    printf("Entred String is : %s\n",arr);
    iRet = StrlenX(arr);
    printf("Length of String is : %d\n",iRet);
     printf("%d\n",arr);

    return 0;
}