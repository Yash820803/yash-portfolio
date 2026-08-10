#include<stdio.h>
void Display(int iNO){
    printf("Jay Gannesh...\n");
    Display(iNO);
    
    
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}