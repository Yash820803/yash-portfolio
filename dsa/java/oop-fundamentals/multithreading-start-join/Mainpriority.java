class Mainpriority{
    public static void main(String A[]) {
        System.out.println("inside main thread");
        Thread tobj = Thread.currentThread();

        
        String name = tobj.getName();
        System.out.println("name of current thread :"+name);
        System.out.println("priority of thread is : "+tobj.getPriority());
    }
}