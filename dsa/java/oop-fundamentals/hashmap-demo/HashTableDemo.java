import java.util.*;
public class HashTableDemo {
    public static void main(String[] args) {
        Hashtable <String,Integer>hobj = new Hashtable<String,Integer>();
        hobj.put("PPA",27000 );
        hobj.put("LB",28000);
        hobj.put("PYTHON", 29000);
        hobj.put("LB",28500);
        System.out.println(hobj.get("PYTHON"));
        System.out.println(hobj.get("PPA"));
        System.out.println(hobj.get("LB"));
         
        System.out.println(hobj);
    
    }
}
