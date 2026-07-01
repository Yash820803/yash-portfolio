import java.util.Scanner;
//type 3
class NumberX{
public int  SumFactors(int iNo){
int iCnt = 0;
int iSum = 0;
for (iCnt=1;iCnt<iNo / 2;iCnt++){
    if((iNo%iCnt)==0){
        iSum = iSum + iCnt;
    }
}
return iSum;
}
}

public class program49{
 
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        int Num = 0;
        System.out.println("enter number:");
        Num = sobj.nextInt();
        NumberX obj = new NumberX();
        int result =0;
        result = obj.SumFactors(Num);
        System.out.println("Sum of factors: " + result);

} 
}