import java.util.*;
class Program265{
    public static void main(String A[]) {
        Scanner sobj = new Scanner(System.in);
        String Arr = null; // reference of class string

        System.out.println("Enter String : ");
        Arr = sobj.nextLine();
 
        char str[] = Arr.toCharArray();
        for(int i =0;i<str.length;i++){
            System.out.print(str[i]);
        }
        
    }
}
