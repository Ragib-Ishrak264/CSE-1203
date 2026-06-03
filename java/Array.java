import java.util.Scanner;

public class Array 
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        int a[] = new int[10];
        int sum =0;
        for(int i=0; i<10; i++)
        {
            a[i] = sc.nextInt();
            sum+=a[i];
        }
        java.util.Arrays.sort(a);
        System.out.println("Smallest element: "+a[0]);
        System.out.println("Biggest elements: "+a[9]);
        System.out.println("Summation: "+sum);
    } 
}
