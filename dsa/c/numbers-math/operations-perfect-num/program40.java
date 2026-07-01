import java.util.Scanner;
//type 2
public class program40 {
   boolean checkDivisible(int iNo){
      if((iNo%3==0)&&(iNo%5==0)){
            System.out.println("number is divisible by 3 and 5");

        }
        else{
            System.out.println("number is not dividible by 3 and 5");
        }
    }
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        System.out.println("enter number:");
        int Num = 0;
        Num = sobj.nextInt();
        checkDivisible(Num);
        
    }

} 