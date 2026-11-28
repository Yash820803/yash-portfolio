import java.util.*;
public class StackDemo {
    public static void main(String[] args) {
        Stack <String>sobj = new Stack<String>();
        sobj.push("pune");
        sobj.push("mumbai");
        sobj.push("nashik");
        System.out.println(sobj.size());
        System.out.println(sobj);
        System.out.println(sobj.pop());
        System.out.println(sobj);
        System.out.println(sobj.peek());
        System.out.println(sobj);
        sobj.push("nagpur");
        sobj.push("satara");
        Iterator iobj = sobj.iterator();
        while(iobj.hasNext()){
            System.out.println(iobj.next());
        }
        if(sobj.search("mumbai") != -1){
            System.out.println("found");
        }
        else{
            System.out.println("not found");
        }
    }
}
