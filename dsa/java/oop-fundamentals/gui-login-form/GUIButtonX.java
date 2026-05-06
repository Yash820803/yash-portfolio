import javax.swing.*;

class GUIBottonX{
    public static void main(String[] args) {
        JFrame fobj = new JFrame("Marvellous ppa");

         JButton bobj = new JButton("ok");

         bobj.setBounds(100,100,150,50);

          fobj.add(bobj);

        fobj.setSize(400,300);

        fobj.setLayout(null);

        fobj.setVisible(true);

        fobj.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    }
}
