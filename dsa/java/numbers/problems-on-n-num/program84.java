import java.util.Scanner;

class DigitX {
    public int CountDigits(int iNo){
        int iCount =0;
     while(iNo != 0){
       iCount++;
       iNo= iNo/10;
     }
     return iCount;
    }
}

class program83{
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        DigitX dobj = new DigitX();
        int iValue =0;
        System.out.println("Enter the number ");
        iValue = sobj.nextInt();
        
        int iRet = 0;
        iRet = dobj.CountDigits(iValue);
        System.out.println("number of digits"+iRet);
    }
}
