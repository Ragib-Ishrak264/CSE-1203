import java.util.Scanner;

public class helloworld
{
    static String name;
    public static void main(String[] args)
    {
        helloworld obj = new helloworld();
        Scanner input = new Scanner(System.in);
        System.out.println("Enter your name: ");
        name = input.next();
        System.out.println("Hello "+ name);
        System.out.println(name + " ,This is a " );
        helloworld.display();
    }
    private static void display()
    {
        System.out.println(name+", This is Static method");
    }
}


    
