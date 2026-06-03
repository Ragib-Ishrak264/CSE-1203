public abstract class Animal {
    static void main(String[] args)
    {
        pig p = new pig();
        p.sound();
    }
    abstract void sound();
    abstract void eat();  
}
class pig extends Animal
{
    void sound() {
        System.out.println("Oink");
    }
    void eat() {
        System.out.println("Eating slop");
    }
}
