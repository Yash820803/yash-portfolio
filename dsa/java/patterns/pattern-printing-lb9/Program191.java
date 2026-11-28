import java.util.*;
class Program191 {
    public static void Display(int iNo) {
        int iCnt = 0;
        for(iCnt=1;iCnt<=iNo;iCnt++){
           for(int j = 1;j<=iNo;j++){
               if(j%2 == 0){
                   System.out.print("*\t");
               }
               else{
                   System.out.print("*\t");
               }
           }
           System.out.println();
        }
    }

public static void main(String arg[]){
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number");
    int iValue = sobj.nextInt();
    Display(iValue);
}
}
