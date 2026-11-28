
import java.io.InputStreamReader;
import java.io.BufferedReader;
public class ZerosAtEnd {
    public static void main(String[] args)throws Exception { 
        InputStreamReader iobj = new InputStreamReader(System.in);
        BufferedReader bobj = new BufferedReader(iobj);
        System.out.println("Enter size");
        int yash = Integer.parseInt(bobj.readLine());
         int arr[] = new int[yash];

        System.out.println("Enter array elements:");

        for(int i = 0; i < yash; i++) {
            arr[i] = Integer.parseInt(bobj.readLine());
        }
        for(int i = 0; i< yash; i++){
            System.out.print(arr[i]+" ");
        }
        int count = 0;
        int temp[] = new int[yash];
        for(int i = 0; i< yash; i++){
            if(arr[i]!=0){
                temp[count] = arr[i];
                count++;
            }
            
        }
        System.out.println("\nAfter removing zeros:"+" ");
        for(int i = 0; i< yash; i++){
            System.out.print(temp[i]+" ");
        }

    }
}
