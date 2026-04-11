

class base{
   protected int i;
    public int j;
    base(){
      this.i=0;
      this.j=0;
    }
    base(int x,int y){
      this.i=x;
      this.j=y;
    }

}
class Derived extends base{
  int k=12;
    public Derived(){
        super(2,3);
        System.out.println(i);
        System.out.println(j);
    }
  
}

class inheritance{
    public static void main (String A[]){
      Derived dobj = new Derived();
      

    }
}