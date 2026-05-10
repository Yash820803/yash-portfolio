#include<stdio.h>
void Display(int iNo){
    long int iCount = 0;
    for(iCount=1;iCount<=iNo;iCount++){
        printf("jay shree ram\n");
    }
}
//iteration 
int main(){
      int iCount=0;
      long int iTimes=0;
    printf("enter number of times you want to print jay shree ram :");
    scanf("%d",&iTimes);
    Display(iTimes);
    return 0;
}