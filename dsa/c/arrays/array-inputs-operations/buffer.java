
import java.io.InputStreamReader;
import java.io.BufferedReader;
public class buffer {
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

    }
}
