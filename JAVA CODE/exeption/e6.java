class e6 extends e3
{
    public static void main(String[] args) 
    {
        try
        {
            System.out.println("Hello");
        }
        catch(NoClassDefFoundError cnf)
        {
            cnf.printStackTrace();
            System.out.println(10);
        }
    }
}
