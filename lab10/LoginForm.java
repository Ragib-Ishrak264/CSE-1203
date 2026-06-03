import javax.swing.*;
import java.awt.*;
import java.awt.event.*;

public class LoginForm extends JFrame implements ActionListener {

    JLabel lblLogin, lblPassword;
    JTextField txtLogin;
    JPasswordField txtPassword;
    JButton btnSubmit, btnClose;

    LoginForm() {
        // Frame settings
        setTitle("Login Form");
        setSize(400, 250);
        setLocationRelativeTo(null);
        setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
        setLayout(null);

        // Labels
        lblLogin = new JLabel("Login");
        lblLogin.setBounds(50, 50, 80, 25);
        add(lblLogin);

        lblPassword = new JLabel("Password");
        lblPassword.setBounds(50, 90, 80, 25);
        add(lblPassword);

        // Text fields
        txtLogin = new JTextField();
        txtLogin.setBounds(150, 50, 180, 25);
        add(txtLogin);

        txtPassword = new JPasswordField();
        txtPassword.setBounds(150, 90, 180, 25);
        add(txtPassword);

        // Buttons
        btnClose = new JButton("Close");
        btnClose.setBounds(80, 150, 100, 30);
        add(btnClose);

        btnSubmit = new JButton("Submit");
        btnSubmit.setBounds(200, 150, 100, 30);
        add(btnSubmit);

        // Action listeners
        btnSubmit.addActionListener(this);
        btnClose.addActionListener(this);

        setVisible(true);
    }

    @Override
    public void actionPerformed(ActionEvent e) {

        if (e.getSource() == btnSubmit) {

            String login = txtLogin.getText();
            String password = String.valueOf(txtPassword.getPassword());

            if (login.isEmpty() || password.isEmpty()) {
                JOptionPane.showMessageDialog(
                        this,
                        "Please fill in all fields",
                        "Error",
                        JOptionPane.ERROR_MESSAGE
                );
            }
            else if (login.equals("admin") && password.equals("1234")) {
                JOptionPane.showMessageDialog(
                        this,
                        "Login Successful!",
                        "Success",
                        JOptionPane.INFORMATION_MESSAGE
                );
            }
            else {
                JOptionPane.showMessageDialog(
                        this,
                        "Invalid Login or Password",
                        "Login Failed",
                        JOptionPane.WARNING_MESSAGE
                );
            }
        }

        if (e.getSource() == btnClose) {
            System.exit(0);
        }
    }

    public static void main(String[] args) {
        new LoginForm();
    }
}
