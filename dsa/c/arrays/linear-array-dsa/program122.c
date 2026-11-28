#include<stdio.h>
#include<stdlib.h>
int Sumation(int Arr[],int Size){
    int sum =0;
  for(int i = 0;i<Size;i++){
    sum = sum + Arr[i];
  } 
  return sum;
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
    scanf("%d",&Brr[i]);
   }
   //step4 : use the memory(logic)
   int iRet =0;
  iRet = Sumation(&(*Brr),iLenfth);
  printf("Addition is : %d\n",iRet);
   //step5 : deallocate the memory
   free(Brr);

    return 0;
}