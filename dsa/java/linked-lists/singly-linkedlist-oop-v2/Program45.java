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
    public void Display(){
        node temp = first;
      while (temp!=null) {
        System.out.print(" | "+temp.data+"|->|");
        first = first.next;
      }   
     System.out.println("null");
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
     else{
        node temp = first;
        while (temp.next!=null) {
            temp = temp.next;
        }
        iCount++;
     }

     }

     public void InsertAtPoss(int iNo,int iPoss){

     }

     public void DeleteFirst(){
      if(first == null){
        return;
      }
      else if(first.next == null){
          first = null;
      }
      else{
       
      }
     }
     public void DeleteLast(){
       if(first == null){
        return;
      }
      else if(first.next == null){
          first = null;
      }
      else{
       
      }
     }
     public void DeleteAtPoss(int iPoss){

     }



}

public class Program45{
    public static void main(String[] args) {
        int iRet = 0;
      SinglyLL sobj = new SinglyLL();
      sobj.InsertFirst(51);
      sobj.InsertFirst(21);
      sobj.InsertFirst(11);

      sobj.InsertLast(101);
      sobj.InsertLast(111);
      sobj.InsertLast(120);
      
      sobj.Display();
      iRet = sobj.Count();
      System.out.println("Number of Nodes are "+iRet);
      

    }
}

