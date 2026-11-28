class Demo{
    public void fun(){
        System.out.println("inside demo fun");
    }
    public final void gun(){
        System.out.println("inside demo gun");
    }
}

class Hello extends Demo{
    public void gun(){
        System.out.println("inside Hello gun");
    }
}

class final_Method{
    public static void main (string A[]){
   Hello hobj = new Hello();
}
}