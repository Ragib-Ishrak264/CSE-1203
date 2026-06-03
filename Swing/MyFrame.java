import javax.swing.ImageIcon;
import javax.swing.JFrame;
import javax.swing.JFrame;
import java.awt.Color;

public class MyFrame extends JFrame
{
    public MyFrame() {
    this.setTitle("Damn Bro");
    this.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    this.setSize(420,420);
    //this.setVisible(true);
    //this.setResizable(false);

        ImageIcon image = new ImageIcon("icon.png");
        this.setIconImage(image.getImage());
        //this.getContentPane().setBackground(new Color(30,120,200));
    }
}
