import java.util.Scanner;
public class Test 
{
    public static void main(String[] args)
    {
        System.out.println("Muhammad Ragib Ishrak");
        Scanner sc = new Scanner(System.in);
        System.out.println("Enter x and y");
        int x = sc.nextInt();
        int y = sc.nextInt();
        int max = (x>y)?x:y;
        System.out.println("Maximum = "+ max);
        int[] arr = new int[5];
        for(int i=0; i<10; i++)
        {
            arr[i] = sc.nextInt();
        }
        int max1=arr[0],min=arr[0],sum=0;
        for(int i=0; i<10; i++)
        {
            max1=(max1>arr[i])?max1:arr[i];
            min =(min < arr[i])? min: arr[i];
            sum+=arr[i];
        }
    }

    
}
