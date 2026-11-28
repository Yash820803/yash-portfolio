import java.io.*;
import java.net.*;


public class chatClient {
    public static void main(String[] args) throws Exception {
        System.out.println(" client application is running...");
        Socket sobj = new Socket("localhost",2100);
        System.out.println("connection is sucessful with server");

        
        PrintStream pobj = new PrintStream (sobj.getOutputStream());

        BufferedReader bobj1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));

        BufferedReader bobj2 = new BufferedReader(new InputStreamReader(System.in) );

         System.out.println("________________________________");
        System.out.println("______marvellous chat client____");
        System.out.println("___________________________________");

         String str1 = null;
        String str2 = null;

        System.out.println("enter message for server");

        while(!(str1 = bobj2.readLine()).equals("end")){
           pobj.println(str1);
           str2 = bobj1.readLine();
           System.out.println("server says :"+str2);
           System.out.println("enter message for server");
        }
        sobj.close();
    }
}

