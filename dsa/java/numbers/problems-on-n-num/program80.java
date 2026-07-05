import java.util.Scanner;

class DigitX {
    public void DisplayDigits(int iNo){
    
     for(int i = 0;i<iNo;i++){
        System.out.println(iNo %10);
        iNo = iNo/10;
     }
    }
}

class progra80{
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        DigitX dobj = new DigitX();
        int iValue =0;
        System.out.println("Enter the number ");
        iValue = sobj.nextInt();
        dobj.DisplayDigits(iValue);
    }
}
