import java.util.*;
class Program264{
    public static void main(String A[]) {
        Scanner sobj = new Scanner(System.in);
        String Arr = null; // reference of class string

        System.out.println("Enter String : ");
        Arr = sobj.nextLine();

        for(int i =0;i<Arr.length();i++){
            System.out.print(Arr.charAt(i));
        }
        
    }
}
