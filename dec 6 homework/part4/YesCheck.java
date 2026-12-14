import java.util.Scanner;

public class YesCheck {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        String word = sc.next();

        // == checks if its the same object not the same letters so it can say false even if both say yes
        if (word.equals("yes")) {
            System.out.println("Great!");
        } else {
            System.out.println("Okay");
        }
    }
}
