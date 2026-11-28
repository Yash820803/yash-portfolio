import java.util.*;
class Program177{
public static void Display(int iNo) {
        int iCnt = 0;
        for(iCnt=1;iCnt<=iNo;iCnt++){
         if(iCnt %2 ==0){
            System.out.println("*\t");
         }
         else{
            System.out.println((iCnt/2)+1 + "\t");
         }
        }
    }

public static void main(String arg[]){
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number");
    int iValue = sobj.nextInt();
    Display(iValue);
}
}