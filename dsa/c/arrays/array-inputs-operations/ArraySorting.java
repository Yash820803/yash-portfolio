import java.io.*;
public class ArraySorting {
    public static void main(String[] args)throws Exception {
        BufferedReader Br = new BufferedReader(new InputStreamReader(System.in));
        System.out.println("Enter Number of Elements");
        int Size =Integer.parseInt(Br.readLine()); 
        int arr[] = new int[Size];
        System.out.println("enter elements in arr :");
        for(int i = 0;i<Size;i++){
            arr[i] = Integer.parseInt(Br.readLine());
        }
         for(int i=0; i<arr.length; i++) {
            System.out.print(arr[i]+" ");
        }
         System.out.println("Desending arr[] is :");
        for(int i =0;i<Size;i++){
        for(int j=0;j<i+1;j++){
            if(arr[i]>arr[j]){
                int temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
        }
           for(int i=0; i<arr.length; i++) {
            System.out.print(arr[i]+" ");
        }

    }
}