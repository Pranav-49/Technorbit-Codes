import javax.crypto.AEADBadTagException;

class Demo1 
{
    public static void main(String[] args) 
    {
        /*try
        {
            //throw new ArithmeticException("india is my contary");
            throw new ClassNotFoundException("India is My contary");
        }
        catch(ClassNotFoundException cnfe)//don't write any exeption in catch block which can't raised in try block.
        {
            cnfe.printStackTrace();
        }*/

        throw new ArithmeticException(); // throw keyword used in method and throws keyword is written after method prototype
        //throw new ClassNotFoundException("India is My contary");
    }
    
}
