import javax.swing.*;


class GUIBotton{
    public static void main(String[] args) {
        JFrame fobj = new JFrame("Marvellous ppa");
        fobj.setSize(400,300);

        JButton bobj = new JButton("ok");

        fobj.add(bobj);

        fobj.setLayout(null);

        fobj.setVisible(true);

        fobj.setDefaultCloseOperation(JFrame.EXIT_ON_CLOSE);
    }
}