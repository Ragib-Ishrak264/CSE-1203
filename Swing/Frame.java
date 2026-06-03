import javax.swing.JFrame;

import java.awt.Color;
import java.awt.Image;

import javax.swing.ImageIcon;
import javax.swing.JLabel;
public class Frame
{
    public  static void main(String[] args)
    {
       MyFrame myframe = new MyFrame();
       JLabel label = new JLabel();
       label.setText("The North Remembers");
       ImageIcon img = new ImageIcon("icon.png");
       Image scaledImage = img.getImage().getScaledInstance(
        500,   // width
        500,   // height
        Image.SCALE_SMOOTH
);
        




       label.setIcon(new ImageIcon(scaledImage));
       label.setHorizontalAlignment(JLabel.CENTER);
        label.setVerticalAlignment(JLabel.CENTER);
       myframe.add(label);
       label.setHorizontalTextPosition(JLabel.CENTER);
       label.setVerticalTextPosition(JLabel.TOP);
       myframe.setVisible(true);
    }
    
}
