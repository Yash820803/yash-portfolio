interface Circle{
    //characteristics
    float PI = 3.14f; //(public static final)
    //Behaviours  (public abstract)
    float Area(float Radious);
    float Circumference(float Radious);
}

class Marvellous implements Circle{//error due to missing body of area and circumference 
   public float Area(float Radious){
     return Circle.PI*Radious*Radious;
    }
    public float Circumference(float Radious){
      return 2* Circle.PI*Radious;
    }
}
class swara {
    public int i = 10;
    
}
class DemoInterfaceX{
    public static void main (String A[]){
    Marvellous mobj = new Marvellous();
    float Ret = 0.0f;
    Ret = mobj.Area(10.5f); 
    System.out.println("Area is :"+Ret);
    Ret = mobj.Circumference(10.5f);
    System.out.println("Circumference is :"+Ret);
    }
} 