import java.util.Scanner;

public class Password {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String password = "java123";
        String guess = "";
        int attempts = 0;

        while (!guess.equals(password) && attempts < 3) {
            System.out.print("Enter password: ");
            guess = sc.next();
            attempts++;
        }

        if (guess.equals(password)) {
            System.out.println("Access granted after " + attempts + " attempt(s).");
        } else {
            System.out.println("Locked out!");
        }
    }
}
