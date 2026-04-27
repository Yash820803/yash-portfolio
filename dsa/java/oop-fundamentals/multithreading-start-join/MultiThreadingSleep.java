
class Demo extends Thread{
    public void run(){
        int i = 0;
        try{
        for(i=1;i<=10;i++){
            System.out.println("Inside runn method"+Thread.currentThread().getName()+i);
         Thread.sleep(1000);
        }
        }
     catch(Exception e){

     }
       
    }
}

class MultiThreadingSleep{
    public static void main(String A[]) throws Exception{
        System.out.println("main thread is running");
       Demo dobj1 = new Demo();
       Demo dboj2 = new Demo();
       
       dobj1.setName("First");
       dboj2.setName("Secound");
        
       dobj1.join();
       dboj2.join();

       System.out.println("end of main Thread");
    }
}

