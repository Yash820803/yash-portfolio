#include<stdio.h>
void Display(int iNO){
    static int i =1;
    
    if(iNO!=0){
        printf("Jay Gannesh...%d\n",i);
        i++;
    }
    else if(iNO==0){
        return;
    }
    iNO--;
    Display(iNO);
    
}
int main(){
    int iNO =0;
    printf("NUmber of times to print :");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}