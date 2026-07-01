import java.util.Scanner;
//type 3
class NumberX{
 private  boolean checkDivisible(int iNo){
      if((iNo%3==0)&&(iNo%5==0)){
           return true;

        }
        else{
           return false;
        }
    }
}
public class program45{
 
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        System.out.println("enter number:");
        NumberX obj = new NumberX();
        int Num = 0;
        Num = sobj.nextInt();
        boolean bRet =obj.checkDivisible(Num);
        if(bRet == true){
            System.out.println("number is divisible by 3 and 5");
        }
        else{
            System.out.println("number is not divisible by 3 and 5");
        }
        
    }

} 