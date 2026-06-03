class Calculator
{
    int s;
    public int add(int x,int y)
    {
        s=x+y;
        return s;
    }
    public int sub(int x, int y)
    {
        s=x-y;
        return s;
    }
}
public class Action extends Calculator {
    public static void main(String[] args)
    {
        Action cal = new Action();
        System.out.println(cal.add(3,5));
    }
    
}
