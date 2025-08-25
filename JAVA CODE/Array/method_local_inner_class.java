class method_local_inner_class 
{
    void fun() 
    {
        class InnerClass 
        {
            int b = 10;
            void gun() 
            {
                System.out.println("Gun Function.");
                System.out.println(b);
            }
        }

        InnerClass ob = new InnerClass();
        ob.gun();
    } 

    public static void main(String[] args) 
    {
        method_local_inner_class ob = method_local_inner_class();
        ob.fun();
    } 
}
