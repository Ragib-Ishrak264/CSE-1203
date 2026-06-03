import static java.lang.System.out;

public class Parent {
    public static void main(String[] args)
    {
        Child c1 = new Child();
        c1.Display();

    }
    public void display()
    {
        System.out.println("parent");
    }
    
}

class Child extends Parent
{
    public void Display()
    {
        super.display();
        System.out.println("Child");
    }

} 