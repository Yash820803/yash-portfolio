
class Marvellous{
public int i,j,k;
public Marvellous(int a,int b,int c){
this.i = a;
this.j = b;
this.k = c;
}
public boolean equals(Object obj){
    Marvellous temp = (Marvellous) obj;
if(this.i == temp.i && this.j == temp.j && this.k == temp.k){
    return true;
}
return false;
}
}

class EqualsDemoX{
    public static void main(String[] args) {
       Marvellous mobj1 = new Marvellous(11, 2, 0);
       Marvellous mobj2 = new Marvellous(11, 2, 0);
       if(mobj1.equals(mobj2)){
        System.out.println("Objects are Identical");
       }
       else{
        System.out.println("Objects are Differents");
       }
    }
}



