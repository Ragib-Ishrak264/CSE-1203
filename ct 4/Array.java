public class Array {
    public static void main(String[] args)
    {
        int[] ax = {1,2};
        System.out.println("ax[0]="+ax[0]);
        System.out.println("ax[1]="+ax[1]);
        change(ax);
        System.out.println("After change");
        print(ax);
    }
    public static void change(int[] ax)
    {
        ax[0]=2;
        ax[1]=1;
    }
    public static void print(int[] ax)
    {
        System.out.println("ax[0]="+ax[0]);
        System.out.println("ax[1]="+ax[1]);
    
    }
    
}
