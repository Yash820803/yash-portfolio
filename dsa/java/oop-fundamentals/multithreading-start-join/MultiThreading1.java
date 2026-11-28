class Demo extends Thread{
    public void run(){
        System.out.println("Inside runn method");

    }
}


class MultiThreading1{
    public static void main(String A[]) {
        System.out.println("main thread is running");
       Demo dobj1 = new Demo();
       Demo dboj2 = new Demo();
       dobj1.start();
       dboj2.start();
       
      
    }
}