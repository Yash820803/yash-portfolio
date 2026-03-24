class first{
    public static void main(String A []){
      System.out.println("inside main");
      
      Arithematic aboj = new Arithematic(11,10);
      int Result = 0;
      Result = aboj.Addition();
      System.out.println("Addition is :"+Result);
      Result = aboj.Substraction();
      System.out.println("Substraction is :"+Result);
    }

}
class Arithematic{
    public int No1,No2;
    public Arithematic(){
        this.No1 = 0;
        this.No2 = 0;
    }
      public Arithematic(int value1,int value2){
        this.No1 = value1;
        this.No2 = value2;
    }
    public int Addition(){
      int ans=0;
      ans = this.No1+this.No2;
      return ans;
    }
    public int Substraction(){
      int ans=0;
      ans = this.No1-this.No2;
      return ans;
    }
}

