import java.util.*;

class Program184{
public static void Display(int iNo) {
        int iCnt = 0;
        Character ch = '\0';
       for(iCnt=1, ch='A';iCnt<iNo;iCnt++){
          if(iCnt % 2 == 0){
            System.out.println("*" + "\t");
          }
          else{
            System.out.println(ch + "\t");
            ch++;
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
