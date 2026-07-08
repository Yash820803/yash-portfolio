#include<stdio.h>
void Display(int *iPtr){

printf("%d\n",*iPtr);
iPtr++;
printf("%d\n",*iPtr);
iPtr++;
printf("%d\n",*iPtr);
iPtr++;
}
int main(){
    int arr[5] = {10,20,30,40,50};
    
    Display(arr);
    return 0;
}