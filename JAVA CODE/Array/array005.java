class Demo
{
    int[] a;
    Demo()
    {
        a = new int[10];
    }
}

class array005 
{
    public static void main(String[] args) 
    {
        Demo ob = new Demo();
        ob.a = new int[2];
        ob.a[0] = 1;
        ob.a[1] = 2;
        System.out.println(ob.a[0]);
        System.out.println(ob.a[1]);
    }
}
