class Marvellous{
public Marvellous(){
    System.err.println("inside constructor");
}

protected void finalize(){
 System.out.println("Insifde finalize method");
}
}

class Finalize{
    public static void main(String[] args) {
        Marvellous mobj = new Marvellous();
        mobj = null;
       System.gc();
       System.out.println("end of main");
    }
}
