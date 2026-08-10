#include<stdio.h>
void Display(int iNO){
    for(auto int i = 0;i<4;i++){
         printf("Jay Gannesh...\n");
    }
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}