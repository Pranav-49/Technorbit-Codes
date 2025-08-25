class Demo 
{
    int a , b , c;
    Demo(int a , int b , int c) 
    {
        this.a = a;
        this.b = b;
        this.c = c;
    }
}

class array003 
{
    public static void main(String[] args) 
    {
        Demo[] ob = new Demo[5];
        for (int i = 1; i < 5; i++) 
        {
            ob[i] = new Demo(i , i+1 ,i+2); 
        }
        for (int i = 1; i < 5; i++) 
        {
            System.out.println(ob[i].a + " " + ob[i].b + " " + ob[i].c);
        }
    }
}

