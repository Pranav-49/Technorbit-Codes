class outer 
{
    class inner
    {
        void fun()
        {
            System.out.println("Inner Class.");
        }
    }
}

class inerclass
{
    public static void main(String args[]) 
    {
        outer ob = new outer();
        outer.inner iref = ob.new inner();
        iref.fun();
    }
}