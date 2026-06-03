import java.util.Scanner;

public class First
{
    public static void main(String[] args)
    {
        Scanner sc = new Scanner(System.in);
        System.out.println("Name   : Muhammad Ragib Ishrak");
        System.out.println("Address:221b Baker Street");
        System.out.println("Enter Number a: ");
        int a = sc.nextInt();
        System.out.println("Enter number b: ");
        int b = sc.nextInt();
        int max=(a>b)?a:b;
        System.out.println("Max = "+max);
        int[] ax = new int[10];
        for(int i=0; i<10; i++)
        {
            ax[i]=sc.nextInt();
        }
        int max1=ax[0];
        int min=ax[0];
        int sum = 0;
        for(int i=0; i<10; i++)
        {
            sum+=ax[i];
            max1=(max1>ax[i])?max1:ax[i];
            min=(min>ax[i])?ax[i]:min;
        }
        float avg = sum/10;
        System.out.println("Average: "+ avg);
        System.out.println("Maximum: "+max1);
        System.out.println("minimum: "+min);


        
    }
}