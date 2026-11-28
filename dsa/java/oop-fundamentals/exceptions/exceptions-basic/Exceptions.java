import java.io.*;

// 🔸 Custom Exception
class MyException extends Exception {
    public MyException(String msg) {
        super(msg);
    }
}

class Exceptions {

    // 🔸 Method with 'throws'
    public static void checkNumber(int num) throws MyException {
        if (num < 0) {
            // manually throwing exception
            throw new MyException("Number is negative!");
        } else {
            System.out.println("Number is valid");
        }
    }

    public static void main(String[] args) {

        try {
            // 🔸 Arithmetic Exception
            int a = 10;
            int b = 0;
            int c = a / b;   // ❌ Exception occurs here

            // 🔸 Array Exception
            int arr[] = {1,2,3};
            System.out.println(arr[5]); // ❌

            // 🔸 Custom Exception call
            checkNumber(-5);

        } 
        catch (ArithmeticException e) {
            System.out.println("Arithmetic Error: " + e.getMessage());
        } 
        catch (ArrayIndexOutOfBoundsException e) {
            System.out.println("Array Error: " + e.getMessage());
        } 
        catch (MyException e) {
            System.out.println("Custom Error: " + e.getMessage());
        } 
        catch (Exception e) {
            System.out.println("General Error: " + e);
        } 
        finally {
            // 🔸 Always executes
            System.out.println("Finally block executed");
        }

        System.out.println("Program continues...");
    }
}