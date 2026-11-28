import java.sql.*;

public class MarvellousJDBC {
    public static void main(String[] args) {
        try {
            Class.forName("com.mysql.cj.jdbc.Driver");

            Connection con = DriverManager.getConnection(
                "jdbc:mysql://localhost:3306/PPA54", "root", ""
            );

            Statement stmt = con.createStatement();
            ResultSet rs = stmt.executeQuery("SELECT * FROM student");

            while (rs.next()) {
                System.out.println(rs.getInt("rno") + " " +
                                   rs.getString("name") + " " +
                                   rs.getString("city") + " " +
                                   rs.getInt("marks"));
            }

            con.close();

        } catch (Exception e) {
            e.printStackTrace();
        }
    }
}