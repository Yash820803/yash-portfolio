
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

    public SinglyLL(){
        System.out.println("Inside constructor");
        this.first=null;
    }
    public void Display(){
        node temp = first;
      while (temp!=null) {
        System.out.print(" | "+temp.data+" |->|");
        temp = temp.next;
      }   
     System.out.println("null"); 
    }
    public int Count(){
        node temp = first;
        int iCount=0;
        while (temp!=null) {
            iCount++;
            temp = temp.next;
        }
        return iCount;
    }
    public void InsertFirst(int iNo){
        node newn = new node(iNo);
     if(first==null){
        first = newn;
     }
     else{
          newn.next= first;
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
        temp.next=newn;
        newn.next=null;
        
     }

     }

     public void InsertAtPoss(int iNo,int iPoss){
        node newn = new node(iNo);
         if((iPoss<1) || (iPoss>Count()+1)){
            return;
         }
         if(iPoss==1){
            InsertFirst(iNo);
         }
         else if(iPoss==Count()+1){
            InsertLast(iNo);
         }
        else{
            node temp = first;
            for(int i=1;i<iPoss-1;i++){
                temp = temp.next;
            }
            newn.next=temp.next;
            temp.next=newn;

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
           first=first.next;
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
         node temp = null;
        temp = first;
        while (temp.next.next!=null) {
            temp = temp.next;
        }
        temp.next=null;
      }
     }
     public void DeleteAtPoss(int iPoss){
               if((iPoss<1) || (iPoss>Count())){
            return;
         }
         if(iPoss==1){
            DeleteFirst();
         }
         else if(iPoss==Count()){
            DeleteLast();
         }
         else{
            node temp = null;
            temp=first;
            for(int i=1;i<iPoss-1;i++){
                temp = temp.next;
            }
            temp.next=temp.next.next;
         }
     }



}

public class Program456{
  public static void main(String[] args)
{
    SinglyLL sobj = new SinglyLL();

    // Insert First
    sobj.InsertFirst(51);
    sobj.InsertFirst(21);
    sobj.InsertFirst(11);

    sobj.Display();
    System.out.println("Inserted First : " + sobj.Count());

    // Insert Last
    sobj.InsertLast(101);
    sobj.InsertLast(111);
    sobj.InsertLast(121);

    sobj.Display();
    System.out.println("Inserted Last : " + sobj.Count());

    // Insert At Position
    sobj.InsertAtPoss(75,4);
    sobj.Display();
    System.out.println("Insert At Position : " + sobj.Count());

    // Delete First
    sobj.DeleteFirst();
    sobj.Display();
    System.out.println("Delete First : " + sobj.Count());

    // Delete Last
    sobj.DeleteLast();
    sobj.Display();
    System.out.println("Delete Last : " + sobj.Count());

    // Delete At Position
    sobj.DeleteAtPoss(3);
    sobj.Display();
    System.out.println("Delete At Position : " + sobj.Count());
}
}

