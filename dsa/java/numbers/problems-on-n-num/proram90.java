import java.util.Scanner;

class DigitX {
    public int SumationEven(int iNo){
        int iSum =0;
        int iDigit = 0;
     while(iNo != 0){
         iDigit= iNo%10;
         if(iDigit %2 ==0){
             iSum += iDigit;
         }
         iNo= iNo/10;
     }
     return iSum;
    }
}

class program87{
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        DigitX dobj = new DigitX();
        int iValue =0;
        System.out.println("Enter the number ");
        iValue = sobj.nextInt();
        
        int iRet = 0;
        iRet = dobj.SumationEven(iValue);
        System.out.println("even total digits are "+iRet);
        sobj.close();
    }
}
