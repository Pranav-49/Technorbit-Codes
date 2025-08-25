import java.io.IOException;

class e7 
{
    public static void main(String[] args) 
    {
        try
        {
            java.io.BufferedReader br = new java.io.BufferedReader(new java.io.InputStreamReader(System.in));
            br.readLine();
        }
        catch(IOException ioe)
        {
            System.out.println("hii");
            ioe.getStackTrace();
        }
    }
}
