import java.util.*;
class ArrayListDemo{
    public static void main(String[] args) {
        ArrayList <Integer>abj = new ArrayList<Integer>();
        abj.add(11);
        abj.add(51);
        abj.add(101);
        abj.add(111);
        System.out.println(abj);
          abj.add(0, 5);
          System.out.println(abj);
          System.out.println(abj.size());
          abj.clear();
          System.out.println(abj);
          System.out.println(abj.size());

    }
}