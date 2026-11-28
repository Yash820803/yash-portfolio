import java.util.Scanner;

class DigitX {
    public int Reversenum(int iNo){
        int iSum =0;
        int iDigit = 0;
     while(iNo != 0){
            iSum = iNo%10;
            iDigit = iDigit *10+ iSum;
            iNo = iNo/10;
     }
     return iDigit;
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
        iRet = dobj.Reversenum(iValue);
        System.out.println("odd total digits are "+iRet);
        sobj.close();
    }
}
