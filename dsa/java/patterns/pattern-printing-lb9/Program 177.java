import java.util.*;
class Program177{
public static void Display(int iNo) {
        int iCnt = 0;
        int iCount =1;
        for(iCnt=1;iCnt<=2*iNo;iCnt++){
         if(iCnt %2 ==0){
            System.out.println("*\t");
         }
         else{
            System.out.println(iCount + "\t");
          iCount++;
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