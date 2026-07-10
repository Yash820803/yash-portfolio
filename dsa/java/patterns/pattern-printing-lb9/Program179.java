import java.util.*;

class Program179{
public static void Display(int iNo) {
        int iCnt = 0;
        Character ch = 'a';
        for(iCnt=1;iCnt<iNo;iCnt++){
          System.out.println(ch + "\t");
          ch++;
        }
    }

public static void main(String arg[]){
    Scanner sobj = new Scanner(System.in);
    System.out.println("Enter the number");
    int iValue = sobj.nextInt();
    Display(iValue);
}
}