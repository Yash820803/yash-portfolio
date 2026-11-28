#include<stdio.h>
void Display(int *iPtr){
 printf("Value of iPtr : %d\n",iPtr);
}
int main(){
    int arr[5] = {10,20,30,40,50};
    printf("Base Address of arr :%d\n",arr);
    Display(arr);
    return 0;
}