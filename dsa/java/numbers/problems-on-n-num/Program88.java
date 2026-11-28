import java.util.Scanner;

class DigitX {
    public void CountEvenOdd(int iNo){
        int iEvenCount =0;
        int iOddCount = 0;
        int iDigit = 0;
     while(iNo != 0){
         iDigit= iNo%10;
         if(iDigit%2 ==0){
             iEvenCount++;
         }
         else{
             iOddCount++;
         }
         iNo= iNo/10;
     }
     System.out.println("Even digits: "+iEvenCount);
     System.out.println("Odd digits: "+iOddCount);
    }
}

class program88{
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        DigitX dobj = new DigitX();
        int iValue =0;
        System.out.println("Enter the number ");
        iValue = sobj.nextInt();
        
        dobj.CountEvenOdd(iValue);
        sobj.close();
    }
}


