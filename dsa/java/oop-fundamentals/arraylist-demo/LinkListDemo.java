import java.util.Collection;
import java.util.Iterator;
import java.util.LinkedList;
public class LinkListDemo {
    public static void main(String[] args) {
        LinkedList <Integer>lobj = new LinkedList<Integer>();
        lobj.add(11);
        lobj.add(21);
        lobj.add(51);
        lobj.add(101);
        lobj.add(111);
          System.out.println(lobj);
          Iterator iobj = lobj.iterator();
          while (iobj.hasNext()) {
            System.out.println(iobj.next());
          }

          if(lobj.contains(121)){
            System.out.println("51 is present");

          }
          else{
            System.out.println("there is no 51 in link list");
          }
    }
}
