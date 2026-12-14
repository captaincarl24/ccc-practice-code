import java.util.Scanner;

public class ScannerFix {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int n = sc.nextInt();
        sc.nextLine();
        String line = sc.nextLine();
        System.out.println("n = " + n);
        System.out.println("line = [" + line + "]");
    }
}
