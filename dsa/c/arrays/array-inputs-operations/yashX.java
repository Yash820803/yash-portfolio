import java.util.Scanner;

public class yashX {
    public static void main(String A[]){
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter Nomber of arr");
        int Size = Sobj.nextInt();
        int arr[] = new int [Size];
        System.out.println("Enter elements in arr");
        for(int i = 0;i<arr.length;i++){
           arr[i] = Sobj.nextInt();
        }
        int first = arr[0];
        for(int j = 1;j<arr.length;j++){
         arr[j-1] = arr[j];

        }
        [arr.lenght]-1 = first;
        
    }
}
