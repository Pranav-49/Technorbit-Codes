class demo 
{
    public static void main(String[] args) 
    {
        try
        {
            int a = Integer.parseInt(args[0]);
            try
            {
                int[] arr = new int[a];
                arr[0] = 1;
                System.out.println("only for "+arr[0]);
            }
            catch(NegativeArraySizeException nase)
            {
                System.out.println("Negative array size is not possible.");
            }
        }
        catch(ArrayIndexOutOfBoundsException aiob)
        {
            System.out.println("Please Enter minimum 2 integer value");
        }
        catch(NumberFormatException nfe)
        {
            System.out.println("only Integer Values is allowed.");
        }
    }
}