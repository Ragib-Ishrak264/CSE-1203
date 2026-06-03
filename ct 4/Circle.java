import java.awt.Point;
public class Circle {
    Point c;
    int r;
    static int count=0;
    Circle(Point c, int r)
    {
        this.c=c;
        this.r=r;
        count++;
    }
    double Area()
    {
        return 3.1416*r*r;
    }
    Point getCenter()
    {
        return c;
    }
    
    
}
