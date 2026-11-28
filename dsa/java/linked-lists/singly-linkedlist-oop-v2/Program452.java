class node{
    public int data;
    public node next;
    
    node(int no){
      this.data = no;
      this.next = null;
    }
}
class SinglyLL {
    public node first;
    public int iCount;

    public SinglyLL(){
        System.out.println("Inside constructor");
        this.first=null;
        this.iCount=0;
    }
    public void Display(node first){
      System.out.print("|->|",first);
      while (first!=null) {
        first = first.next;
      }

    }
    public int Count(){
        return iCount;
    }
    public void InsertFirst(int iNo){
        node newn = new node(iNo);
     if(first==null){
        first = newn;
     }
     else{
          newn.next= first.next;
          first = newn;
        }
    }
    public void InsertLast(int iNo){
           node newn = new node(iNo);
     if(first==null){
        first = newn;
     }

     }

     public void InsertAtPoss(int iNo,int iPoss){

     }

     public void DeleteFirst(){

     }
     public void DeleteLast(){

     }
     public void DeleteAtPoss(int iPoss){

     }



}

public class Program452{
    public static void main(String[] args) {
      SinglyLL sobj = new SinglyLL();
      sobj.InsertFirst(51);
      sobj.InsertFirst(21);
      sobj.InsertFirst(11);
      

    }
}

