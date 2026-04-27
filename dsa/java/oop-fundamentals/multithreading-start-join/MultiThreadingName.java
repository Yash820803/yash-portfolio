class Demo extends Thread{
    public void run(){
        System.out.println("Inside runn method"+Thread.currentThread().getName());

    }
}


class MultiThreadingName{
    public static void main(String A[]) {
        System.out.println("main thread is running");
       Demo dobj1 = new Demo();
       Demo dboj2 = new Demo();
       
       dobj1.setName("First");
       dboj2.setName("Secound");
        
       dobj1.start();
       dboj2.start();
    }
}
