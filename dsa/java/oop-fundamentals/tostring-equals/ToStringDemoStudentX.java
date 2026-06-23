class Student{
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
}
class ToStringDemoStudentX{
    public static void main(String[] args) {
        Student sobj = new Student("Amit", 27, 98);
        System.out.println(sobj);
    }
}

