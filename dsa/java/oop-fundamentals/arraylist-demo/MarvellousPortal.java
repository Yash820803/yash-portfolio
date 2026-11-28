import java.util.*;
class BatchEntry{
    public long id;
    public String name;
    public int fees;
    public BatchEntry(long A,String B,int C){
      id = A;
      name = B;
      fees = C;

    }
    public void Display(){
        System.out.println("Id : " + id + " Name : " + name + " Fees : " + fees);
    }

}

public class MarvellousPortal {
    public static void main(String[] args) {
   BatchEntry bobj1 = new BatchEntry(0, "PPA", 28000);
   BatchEntry bobj2 = new BatchEntry(0, "LD", 28500);
   BatchEntry bobj3 = new BatchEntry(0, "Python", 30000);
        LinkedList <BatchEntry>lobj = new LinkedList<BatchEntry>();
        lobj.add(bobj1);
        lobj.add(bobj2);
        lobj.add(bobj3);
        Iterator<BatchEntry> iobj = lobj.iterator();
        BatchEntry bobj =null;
        while (iobj.hasNext()) {
            bobj  = (BatchEntry)iobj.next();
            bobj.Display();
        }
    }
}
