import java.util.*;
class Program193 {
    public static void Display(int iNo) {
        int i = 0;
        for(i=1;i<=iNo;i++){
           for(int j = 1;j<=i;j++){
               System.out.print("*");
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
