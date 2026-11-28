#include<stdio.h>
void Display(int iNO){
    int value = iNO;
    printf("Jay Gannesh...\n");
    value= value-1;
    Display(value);
    
    
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}