class Marvellous{

}
class Hello{

}
class HashCodeDemo{
    public static void main(String[] args) {
        Marvellous mobj = new Marvellous();
        Hello hobj = new Hello();
        System.out.println("Class name of mobj is : "+mobj.getClass().getName());
        System.out.println("Class name of hobj is : "+hobj.getClass().getName());
        System.out.println("Hash code of mobj is : "+mobj.hashCode());
        System.out.println("Hash code of hobj is : "+hobj.hashCode());
    }
}