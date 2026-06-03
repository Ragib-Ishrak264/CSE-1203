import java.awt.Point;
public class Shape {
    public static void main(String[] args)
    {
        Circle c1 = new Circle(new Point(4,2),5);
        Circle c2 = new Circle(new Point(4,2),5);
        Circle c3 = new Circle(new Point(4,2),5);
        Circle c4 = new Circle(new Point(4,2),5);

        System.out.println("Center= "+c1.getCenter());
        System.out.println("Area= "+c1.Area());
        System.out.println(c1.count);

    }

    
}
