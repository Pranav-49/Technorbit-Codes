import java.util.Scanner;

class Demo2 
{
    public static void main(String[] args) 
    {
        int a;
        Scanner scanner = new Scanner(System.in);

        System.out.println("Enter positive value = ");
        a = scanner.nextInt();
        try
        {
            if (a < 0) 
            {
                System.out.println("Negative value not possible.");
            }
            else
            {
                System.out.println("Square is "+(a*a)); 
            } 
        }
        catch(InterruptedException ie)
        {
            ie.printStackTrace();
        }
    }
}
