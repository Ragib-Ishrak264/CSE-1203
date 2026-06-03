 import java.lang.System;

class Outer {
    private int x=20;
    class Inner
    {
        private int y;
        public Inner(int y)
        {
            this.y=y;
        }
        public void setY(int y)
        {
            this.y=y;
        }
        public int getY()
        {
            return y;
        }
        public void Sum()
        {
            System.out.println("Sum="+y+x);
        }



    }
    public void Display()
    {
        Inner inner = new Inner(0);
        inner.setY(12);
        System.out.println(inner.getY());
    }



    
}
