import java.util.Scanner;
//type 3
class NumberX{
public void  DisplayFactors(int iNo){
int iCnt = 0;
for (iCnt=1;iCnt<iNo / 2;iCnt++){
    if((iNo%iCnt)==0){
        System.out.println(iCnt);
    }
}
}
}
public class program47{
 
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        int Num = 0;
        System.out.println("enter number:");
        Num = sobj.nextInt();
        NumberX obj = new NumberX();
        obj.DisplayFactors(Num);

} 
}