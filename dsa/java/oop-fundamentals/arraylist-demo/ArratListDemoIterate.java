import java.util.*;
class ArrayListDemoIterate{
    public static void main(String[] args) {
        ArrayList <Float>aobj = new ArrayList<Float>();
       aobj.add(98.65f);
       aobj.add(78.65f);
       aobj.add(54.54f);
       aobj.add(90.75f);
       Iterator iobj = aobj.iterator();
       while (iobj.hasNext()) {
        System.out.println(iobj.next());
        
       }
      
    }
}
