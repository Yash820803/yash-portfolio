import java.io.*;
import java.net.*;

import javax.net.ServerSocketFactory;


public class ChatServer {
    public static void main(String[] args) throws Exception {
        System.out.println("application is running...");
        ServerSocket ssobj = new ServerSocket(2100);
        System.out.println("server is waiting at 2100");
        Socket sobj = ssobj.accept();
        System.out.println("client request gets accepted sucessfully");

        PrintStream pobj = new PrintStream (sobj.getOutputStream());

        BufferedReader bobj1 = new BufferedReader(new InputStreamReader(sobj.getInputStream()));//ear

        BufferedReader bobj2 = new BufferedReader(new InputStreamReader(System.in) );

        System.out.println("________________________________");
        System.out.println("______marvellous chat server____");
        System.out.println("___________________________________");

        String str1 = null;
        String str2 = null;

        while((str1 = bobj1.readLine()) != null){
            System.out.println("client says :"+str1);
    System.out.println("enter message for client");
    str2 = bobj2.readLine();
    pobj.println(str2);
        }
        sobj.close();
        ssobj.close();
    }
}
