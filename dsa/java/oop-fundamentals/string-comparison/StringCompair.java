class StringCompair{
    public static void main(String A[]){
     String s1 = "Ganesh";
     String s2 = new String("Ganesh");
     
     if(s1==s2){//compairs hash code
        System.out.println("Stings are equal");
     }
     else{
        System.out.println("Strings are not equal");
     }

    }
}