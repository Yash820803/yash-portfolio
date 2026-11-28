import java.io.BufferedReader;
import java.io.InputStreamReader;

public class BubbleSort {
    public static void main(String[] args)throws Exception {
        BufferedReader Br = new BufferedReader(new InputStreamReader(System.in));
        int Size = Integer.parseInt(Br.readLine());
        int arr[] = new int[Size];
        System.out.println("Enter Number of Elements :");
        for(int i = 0; i<Size;i++){
            arr[i] = Integer.parseInt(Br.readLine());
        }
        for(int i = 0; i<Size;i++){
            System.out.println("Elements of arr[] is :"+i);
        }
         int first = arr[0];
        for(int i = 1;i<Size;i++){
            if (arr[i] < first) {
                first = arr[i];
            }
        }
       System.out.println("First Smallest Element is : "+first);
    //    for(int i = 0;i<Size;i++){
    //     for(int j = 0;j<Size;j++){

    //     }
    //    }

    }
}
