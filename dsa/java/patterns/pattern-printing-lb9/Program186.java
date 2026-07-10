import java.util.*;

class Program186{
public static void Display(int iNo) {
        int iCnt = 0;
        Character ch = '\0';
       for(iCnt=1, ch='a';iCnt<iNo;iCnt++,ch++){
          if(iCnt % 2 == 0){
            System.out.println(iCnt + "\t");
          }
          else{
            System.out.println(ch + "\t");
            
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
