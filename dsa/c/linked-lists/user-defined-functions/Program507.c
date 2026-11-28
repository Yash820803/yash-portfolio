#include<stdio.h>
void Display(int iNO){
    int i =0;
    while (1){
        printf("Jay Gannesh...%d\n",i);
        i++;
    }
    
    
    
}
int main(){
    int iNO =0;
    printf("NUmber of times to print");
    scanf("%d",&iNO);
    Display(iNO);
    
    return 0;
}