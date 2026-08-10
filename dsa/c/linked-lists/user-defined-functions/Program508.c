#include<stdio.h>
void Display(int iNO){
    auto int i =0;
    if(iNO!=0){
        printf("Jay Gannesh...%d\n",i);
        i++;
    }
    Display(iNO);
    
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}