import javax.swing.JFrame;
import javax.swing.JLabel;
import java.awt.Color;
import java.awt.Font;
import java.awt.event.ActionListener;
import java.awt.event.ActionEvent;
import javax.swing.JButton;

class My_Frame implements ActionListener 
{
    public static void main(String[] args) 
    {
        JFrame myFrame = new JFrame("Login Page");

        myFrame.setVisible(true);
        myFrame.setSize(500,300);
        //myFrame.setTitle("Login Page");

       myFrame.getContentPane().setBackground(Color.ORANGE);
        myFrame.setLocation(500, 600);
        
        myFrame.setLayout(null);

        JLabel lbl_username = new JLabel("Username");
        JLabel lbl_password = new JLabel("Password");

        myFrame.add(lbl_username);
        lbl_username.setBounds(40, 30, 10000, 60);
        lbl_username.setForeground(Color.RED);
        lbl_username.setFont(new Font("Arial",1000,Font.ITALIC));

        myFrame.add(lbl_password);
        lbl_password.setBounds(40, 70, 10000, 100);
        lbl_password.setForeground(Color.RED);

        //btn_login.addActionListnner(new My_Frame());
    } 

    public void ActionPerform(ActionEvent Ae)
    {
        System.out.println("Login Button Click");
    }
}