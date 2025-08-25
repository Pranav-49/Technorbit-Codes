import java.util.Scanner;

class jagged 
{
    public static void main(String[] args) 
    {
        Scanner scanner = new Scanner(System.in);
        int[][] arr = new int[5][];

        arr[0]= new int[3];
        arr[1]= new int[2];
        arr[2]= new int[6];
        arr[3]= new int[1];
        arr[4]= new int[4];

        System.out.println("Enter the jagged array element = ");

        for(int i = 0; i < arr.length; i++)
        {
            for(int j = 0; j < arr[i].length; j++)
            {
                arr[i][j] = scanner.nextInt();
            }
        }
        System.out.println("null");
        for(int i = 0; i < arr.length; i++)
        {
            for(int j = 0; j < arr[i].length; j++)
            {
                System.out.print(arr[i][j]+"  ");
            }
            System.out.println("");
        }

        /*
        int[] arr = null;
        arr = new int [5];// this is 1 array.
        arr = new int[10]; // this is another array

        final int[] brr = new int[5];
        brr = new int[10]; //Complie time error.*/
        
    }    
}
