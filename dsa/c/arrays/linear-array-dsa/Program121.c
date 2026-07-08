#include<stdio.h>
#include<stdlib.h>
void Display(int Arr[],int Size){
  printf("elements of the arr are :\n");
  for(int i;i<Size;i++){
    printf("%d\n",Arr[i]);
  }
}
int main(){
  int *Brr = NULL;
  int iLenfth =0;
   printf("Enter number of elenments\n");
   scanf("%d",&iLenfth);
   //step2 :allocate the memory
   Brr = (int * )malloc (iLenfth*sizeof(int));
   //step 3 : accept the value from users
   printf("enter the elements:\n");
   for(int i = 0;i<iLenfth;i++){
    scanf("elements of arr :\n",&Brr[i]);
   }
   //step4 : use the memory(logic)
   Display(Brr,iLenfth);
   //step5 : deallocate the memory
   free(Brr);

    return 0;
}