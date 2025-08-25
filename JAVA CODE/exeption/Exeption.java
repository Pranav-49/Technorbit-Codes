class demo 
{
    public static void main(String[] args) 
    {
        try
        {
            int a = Integer.parseInt(args[0]);
            int b =Integer.parseInt(args[1]);
            int c = a/b;
            System.out.println(c);
        }
        catch(ArrayIndexOutOfBoundsException aiob)
        {
            System.out.println("Please Enter minimum 2 integer value");
        }
        catch(NumberFormatException nfe)
        {
            System.out.println("only Integer Values is allowed.");
        }
        catch(ArithmeticException ae)
        {
            System.out.println("2nd number can't be zero (Divide by Zero Error.)");
        }
        catch(Exception e)
        {
            e.printStackTrace();
        }
    }
}
