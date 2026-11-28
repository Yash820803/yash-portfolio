class Demo extends Thread{
    public void run(){
        int i = 0;
        for(i=1;i<=100;i++){
            System.out.println("Inside runn method"+Thread.currentThread().getName()+i);

     }
       
    }
}

class MultiThreadingLoopX{
    public static void main(String A[]) {
        System.out.println("main thread is running");
       Demo dobj1 = new Demo();
       Demo dboj2 = new Demo();
       
       dobj1.setName("First");
       dboj2.setName("Secound");
        
       dobj1.start();
       dboj2.start();

       System.out.println("end of main Thread");
    }
}

