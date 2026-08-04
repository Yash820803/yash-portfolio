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
      node newn =null;
      node temp = null;
      if((iPoss<1)||(iPoss>iCount+1)){
        return;
      }
      if(iPoss==1){
        InsertFirst(iNo);
      }
      else if(iPoss == iCount+1){
        InsertLast(iNo);
      }
      else{
        newn = new node(iNo);
        temp = first;
        for(int i =0;i<iPoss;i++){
            temp = temp.next;
        }
        newn.next = temp.next;
        temp.next = newn;

        iCount++;
      }
      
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
      node temp = null;
      if((iPoss<1)||(iPoss>iCount)){
        return;
      }
      if(iPoss==1){
        DeleteFirst();
      }
      else if(iPoss == iCount){
        DeleteLast();
      }
      else{
        temp = first;
        for(int i =0;i<iPoss;i++){
            temp = temp.next;
        }
        temp.next = temp.next.next;

        iCount--;
      }
      
     }



}

public class Program47{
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

      sobj.InsertAtPoss(105, 4);
      sobj.Display();
       iRet = sobj.Count();
      System.out.println("Number of Nodes are "+iRet);


      

    }
}

