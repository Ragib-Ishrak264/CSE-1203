public class First {
    static Point getPoint() {
        return new Point(3, 5); //anonymous object 
    }

    public static void main(String[] args) {
        Point pt = getPoint();
        System.out.println("Point: (" + pt.x + ", " + pt.y + ")");
    } 
}

class Point {
    int x, y;
    Point(int x, int y) {
        this.x = x;
        this.y = y;
    }
}
