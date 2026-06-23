import java.lang.*;

class Student implements Cloneable {
public String Name;
public int Age;
public int Marks;
public Student(String A,int B,int C){
    Name = A;
    Age = B;
    Marks = C;
}
public String toString(){
    return "Name: " + Name + ", Age: " + Age + ", Marks: " + Marks;
}
public Object clone()
throws CloneNotSupportedException
{
    return super.clone();
}

}

class CloneDemo{
    public static void main(String[] args) throws Exception{
        Student sobj = new Student("Amit", 27, 98);
        System.out.println(sobj);
        Object sobjX = sobj.clone();
        System.out.println(sobjX);
    }
}


