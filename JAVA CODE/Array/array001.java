class Demo 
{
    int a, b, c;

    Demo() 
    {
        a = 10;
        b = 20;
        c = 30;
    }
}

class array001 
{
    public static void main(String[] args) 
    {
        Demo[] ob = new Demo[5];
        for (int i = 0; i < 5; i++) 
        {
            ob[i] = new Demo(); 
        }
        for (int i = 0; i < 5; i++) 
        {
            System.out.println(ob[i].a + " " + ob[i].b + " " + ob[i].c);
        }
    }
}
