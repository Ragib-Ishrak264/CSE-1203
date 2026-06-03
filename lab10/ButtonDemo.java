import java.awt.*;

public class ButtonDemo {

    ButtonDemo() {
        Frame f = new Frame("Button Example");

        Button b1 = new Button("OK");
        b1.setBounds(100, 50, 80, 40);
        f.add(b1);

        Button b2 = new Button("SUBMIT");
        b2.setBounds(100, 100, 80, 40);
        f.add(b2);

        Button b3 = new Button("CANCEL");
        b3.setBounds(100, 150, 80, 40);
        f.add(b3);

        f.setSize(500, 500);
        f.setLayout(null);
        f.setVisible(true);
    }

    public static void main(String[] args) {
        new ButtonDemo();
    }
}
