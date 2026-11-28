import java.util.*;

class Program183{
public static void Display(int iNo) {
        int iCnt = 0;
        Character ch = '\0';
        for(iCnt=1,ch='A';iCnt<iNo;iCnt++,ch++){
          System.out.println(ch + "\t");
        }
    }

public static void main(String arg[]){
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number");
    int iValue = sobj.nextInt();
    Display(iValue);
}
}