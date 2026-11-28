import java.util.Scanner;
class DigitX {
    public boolean CheckPalendrome(int iNo){
        int iSum =0;
        int temp = 0;
        temp = iNo;
        int iDigit = 0;
     while(iNo != 0){
            iSum = iNo%10;
            iDigit = (iDigit *10)+ iSum;
            iNo = iNo/10;
     }
     if(iDigit == temp){
         return true;
     }
     else{
         return false;
     }
     
    }
}

class program87{
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        DigitX dobj = new DigitX();
        int iValue =0;
        System.out.println("Enter the number ");
        iValue = sobj.nextInt();
        
        boolean iRet = false;
        iRet = dobj.CheckPalendrome(iValue);
        System.out.println("Is palindrome? "+iRet);
        sobj.close();
        if(iRet == true){
            System.out.println("number is palindrome");
        }
        else{
            System.out.println("number is not palindrome");
        }
    }
}
