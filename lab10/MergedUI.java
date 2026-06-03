import javax.swing.*;

public class MergedUI {

    public MergedUI() {

        // Create JFrame
        JFrame frame = new JFrame("Merged Swing Example");
        frame.setSize(500, 600);
        frame.setLayout(null);
        frame.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);

        // Button
        JButton button = new JButton("Click Click Click");
        button.setBounds(150, 50, 200, 40);
        frame.add(button);

        // Label
        JLabel label = new JLabel("Select known Languages");
        label.setBounds(150, 120, 200, 30);
        frame.add(label);

        // Checkboxes
        JCheckBox cb1 = new JCheckBox("Bangla");
        cb1.setBounds(150, 160, 100, 30);
        frame.add(cb1);

        JCheckBox cb2 = new JCheckBox("English");
        cb2.setBounds(150, 200, 100, 30);
        frame.add(cb2);

        JCheckBox cb3 = new JCheckBox("French");
        cb3.setBounds(150, 240, 100, 30);
        frame.add(cb3);

        // Make frame visible
        frame.setVisible(true);
    }

    public static void main(String[] args) {
        new MergedUI();
    }
}
