
public class first
{
    int a;
    int b;
    first(int a,int b)
    {
        this.a=a;
        this.b=b;
    }



    public static void main(String[] args)
    {
        System.out.println("Second main called");
        //helloworld.display();
        first p = anonymous();
        //System.out.println(p.a + p.b);
        System.out.println(new first(5,2).a);
        //System.out.println();
    }
    private static first anonymous()
    {
        return new first(5,2);
    }
}
