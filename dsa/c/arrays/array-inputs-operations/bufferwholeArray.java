import java.io.*;

class bufferwholeArray {
    public static void main(String args[]) throws Exception {

        BufferedReader br =
            new BufferedReader(new InputStreamReader(System.in));

        System.out.println("Enter elements:");

        String str = br.readLine();  
        String data[] = str.split(" ");

        int arr[] = new int[data.length];

        for(int i=0; i<data.length; i++) {
            arr[i] = Integer.parseInt(data[i]);
        }
     
        for(int i=0; i<arr.length; i++) {
            System.out.print(arr[i]+" ");
        }
    } 
}