import PPA.Infosystems;
import PPA.Marvellous;
import PPA.LB.pune;
public class client {
    public static void main (String A[]){
       Marvellous mobj = new Marvellous();
       Infosystems iobj = new Infosystems();
       pune pobj = new pune();
       System.out.println("inside main of client");
       mobj.fun();
       iobj.gun();
       pobj.sun();
    }
}
