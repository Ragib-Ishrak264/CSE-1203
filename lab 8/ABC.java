class A {
    int x;
    public A() { x = 0; }
    public A(int x) { this.x = x; }
    public int getX() { return (x + 10); }
}
class B extends A {
    int x = 20;   
    public B(int x) {
        super(x);
    }
    public int getX() { 
        System.out.println("x of class A: " + super.x);
        System.out.println("A's getX(): " + super.getX());
        return (x + 10);
    }
}
public class ABC {
    public static void main(String[] args) {
        B obj = new B(5);
        System.out.println("B's getX(): " + obj.getX());
    }
} 