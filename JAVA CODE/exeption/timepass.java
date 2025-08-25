import java.util.Scanner;

class timepass 
{
    public static void main(String[] args) 
    {
        int  random , number;
        Scanner scanner = new Scanner(System.in);
        random = (int)(Math.random()*100);
        System.out.println("Gess the number in my Mind b/w 1 to 100");
        System.out.println("you want to stop please Enter -1");
        do
        {
            System.out.println("Enter number = ");
            number = scanner.nextInt();
            if (number == -1) 
            {
                System.out.println("yarr number in my mind is "+random); 
            }
            else if (number == random) 
            {
                System.out.println("yes correct gess my boy. the number is "+random);    
            }
            else
                System.out.println("Try again my boy");
        }while(number != -1);
    }    
}
