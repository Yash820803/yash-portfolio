#include<stdio.h>
void Display(int iNO){
    static int i =1;
    int count = 0;
    if(iNO!=0){
        printf("Jay Gannesh...%d\n",i);
        i++;
    }
    else if(iNO==0){
        return;
    }

    Display(iNO-1);
   
}
int main(){
    int iNO =0;
    printf("NUmber of times to print :");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}