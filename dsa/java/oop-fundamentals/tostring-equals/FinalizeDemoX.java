class Marvellous{
public Marvellous(){
    System.err.println("inside constructor");
}

protected void finalize(){
 System.out.println("Insifde finalize method");
}
}

class FinalizeDemoX{
    public static void main(String[] args) {
        Marvellous mobj = new Marvellous();
        Marvellous mobj2 = mobj;
        mobj = null;
       System.gc();
       System.out.println("end of main");
    }
}
