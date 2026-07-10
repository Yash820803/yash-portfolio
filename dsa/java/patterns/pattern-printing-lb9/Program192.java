import java.util.*;
class Program191 {
    public static void Display(int iNo) {
        int iCnt = 0;
        for(iCnt=1;iCnt<=iNo;iCnt++){
          System.out.println("*\t");
        }
        System.out.println();
        for(iCnt=1;iCnt<=iNo;iCnt++){
          System.out.println("*\t");
        }
    }

public static void main(String arg[]){
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number");
    int iValue = sobj.nextInt();
    Display(iValue);
}
}

