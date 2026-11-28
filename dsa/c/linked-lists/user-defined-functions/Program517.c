#include<stdio.h>
void Display(int iNO){
    while(iNO>0){
         printf("Jay Gannesh...\n");
         iNO--;
    }
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}