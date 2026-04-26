interface Circle{
    //characteristics
    float PI = 3.14f; //(public static final)
    //Behaviours  (public abstract)
    float Area(float Radious);
    float Circumference(float Radious);
}

class Marvellous implements Circle{//error due to missing body of area and circumference 
  
}
class DemoInterfaceMethod{
    public static void main (String A[]){
    Marvellous mobj = new Marvellous();
    }
} 