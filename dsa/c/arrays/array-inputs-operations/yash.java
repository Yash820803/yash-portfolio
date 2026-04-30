import java.util.Arrays;
import java.util.Scanner;
class yash{
    public static void main(String A[]){
        Scanner Sobj = new Scanner(System.in);
        System.out.println("Enter size of arr");
        int Size = Sobj.nextInt();
        int arr[] = new int[Size];
        System.out.println("Enter Elements of Array");
        for(int i =0;i<Size;i++){
           arr[i] = Sobj.nextInt();
        }
        
           System.out.println("Array of elements :"+" "+Arrays.toString(arr));
           int first = arr[0];
        for(int j =1;j<Size;j++){
         arr[j-1] = arr[j];
        }
        arr[arr.length-1] = first ;
        System.out.println("final Array is :"+ " "+Arrays.toString(arr));
        
        
    }
    
}