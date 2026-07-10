import java.util.*;

class Program187{
public static void Display(int iNo) {
        int iCnt = 0;
        Character ch = '\0';
         Character ca = '\0';
       for(iCnt=1, ch='A', ca='a';iCnt<iNo;iCnt++,ch++,ca++){
          if(iCnt % 2 == 0){
            System.out.println(ca + "\t");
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
