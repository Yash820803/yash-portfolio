import java.util.Scanner;
//type 3
class NumberX{
public boolean CheckPrime(int iNo){
int iCnt = 0;
boolean fFlag = false;
for(fFlag = true,iCnt=2;iCnt<=(iNo/2);iCnt++){//double initiallization
    if((iNo%iCnt)==0){
        fFlag = false;
       return false;//bad programming practice
    }

}
return true;
}
}
public class program69{
 
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        int Num = 0;
        System.out.println("enter number:");
        Num = sobj.nextInt();
        NumberX obj = new NumberX();
        boolean result = false;
        result = obj.CheckPrime(Num);
        if(result == true){
            System.out.println("number is prime");
        }
        else{
            System.out.println("number is not prime");
        }

} 
}
