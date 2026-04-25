class Base {
    public int i,j;
   public void fun(){
    System.out.println("insiude base fun");
   }
   public void gun(){
    System.out.println("insiude base gun");
   }
   public void sun(){
    System.out.println("insiude base sun");
   }
}
class Derived extends Base{
  public int x,y;
  public void gun(){
    System.out.println("inside derived gun");
  }
  public void sun(){
    System.out.println("inside derived sun");
  }
  public void run(){
    System.out.println("inside derived run");
  }

}

class RMD_overriding {
    public static void main (String A[]){
    
    Base bobj = new Derived();//upcasting
    bobj.fun(); //base fun
     bobj.gun();  //derived gun overriding
    bobj.sun();  //derived
   // bobj.run();  //error
    }
}