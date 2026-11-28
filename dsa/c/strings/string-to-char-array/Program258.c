#include<stdio.h>
void update(char *str){
    printf("%d\n",str);
    int iCount = 0;
  while(*str!='\0'){
    if(*str == 'l'){
    *str = '_';
    }
    str++; //str = str +1;
  
  }
 

}
int main(){
    char arr[50] = {'\0'};
    int iRet =0;
    printf("Enter String : \n");
    scanf("%[^'\n']s",arr); // in a line store by %s no need of & [rejex]

    printf("Entred String is : %s\n",arr);
    update(arr);
    printf("updated  String is : %d\n",arr);
     //printf("%d\n",arr);

    return 0;
}