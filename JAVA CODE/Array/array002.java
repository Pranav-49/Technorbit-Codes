import java.util.Scanner;

class array002 
{
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);
        int n;

        System.out.println("Enter Size of Array = ");
        n = scanner.nextInt();

        int[] arr = new int[n];
        System.out.println("Enter Array Elements = ");

        for(int i = 0; i < arr.length; i++)
        {
            arr[i] = scanner.nextInt();
        }

        for(int i = 0; i < arr.length; i++)
        {
            System.out.print(arr[i]+" ");
        }
    }
}