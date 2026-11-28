import java.util.Scanner;
//type 3
class NumberX{
public boolean  CheckPerfect(int iNo){
int iCnt = 0;
int iSum = 0;
for (iCnt=1;iCnt<=(iNo / 2);iCnt++){
    if((iNo%iCnt)==0){
        iSum = iSum + iCnt;
    }
    if(iSum > iNo){
        break;
    }
}
if(iSum == iNo){
    return true;

}
else {
    return false;
}
}
}

public class program51{
 
    public static void main(String[] args) {
        Scanner sobj = new Scanner(System.in);
        int Num = 0;
        System.out.println("enter number:");
        Num = sobj.nextInt();
        NumberX obj = new NumberX();
        boolean result = false;
        result = obj.CheckPerfect(Num);
        if(result == true){
            System.out.println("number is perfect");
        }
        else{
            System.out.println("number is not perfect");
        }

} 
}