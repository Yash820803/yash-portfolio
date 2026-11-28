import java.util.*;
class Program196 {
    public static void Display(int iRow, int iCol) {
        int i = 0;
        for(i=1;i<=iRow;i++){
          if(i%2==0){
             for(int j = 1;j<=iCol;j++){
               System.out.print("#");
           }
          }
          else{
             for(int j = 1;j<=iCol;j++){
               System.out.print("*");
           }
          }
           System.out.println();
        }
    }

    public static void main(String arg[]){
        Scanner sobj = new Scanner(System.in);
        System.out.println("Enter the number of rows");
        int iValue1 = sobj.nextInt();
        System.out.println("Enter the number of columns");
        int iValue2 = sobj.nextInt();
        Display(iValue1, iValue2);
    }
}