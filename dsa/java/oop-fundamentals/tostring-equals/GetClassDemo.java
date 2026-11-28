class Marvellous{

}
class Hello{

}
class GetClassDemo{
    public static void main(String[] args) {
        Marvellous mobj = new Marvellous();
        Hello hobj = new Hello();
        System.out.println("Class name of mobj is : "+mobj.getClass().getName());
        System.out.println("Class name of hobj is : "+hobj.getClass().getName());
    }
}