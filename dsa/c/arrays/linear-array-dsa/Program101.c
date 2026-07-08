#include<stdio.h>
int main(){
    int Arr[]={0};
    int icnt =0;
    printf("Enter 5 Numbers:");
for(icnt =0;icnt<5;icnt++){
    scanf("%d",&Arr[icnt]);

}
printf("Elements of array are :\n");
for(icnt=0;icnt<5;icnt++){
    printf("%d\n",Arr[icnt]);
}
return 0;
}