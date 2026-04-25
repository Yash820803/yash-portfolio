final class Demo{
    public void fun(){
        System.out.println("inside demo fun");
    }
    public void gun(){
        System.out.println("inside demo gun");
    }
}

class Hello extends Demo{  //error
    public void gun(){
        System.out.println("inside Hello gun");
    }
}

class final_class{
    public static void main (string A[]){
   Hello hobj = new Hello();
   Demo dobj = new Demo(); // allowed
}
}