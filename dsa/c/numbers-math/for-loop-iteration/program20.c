#include<stdio.h>
void Display(int iNo){

    long int iCount = 0;
    if(iNo<0){
        printf("invalid input\n");
        return;
    }
    for(iCount=1;iCount<=iNo;iCount++){
        printf("%d jay shree ram\n", iCount);
    }
}
//iteration 
int main(){
      long int iTimes=0;
    printf("enter number of times you want to print jay shree ram :");
    scanf("%d",&iTimes);
    Display(iTimes);
    return 0;
}