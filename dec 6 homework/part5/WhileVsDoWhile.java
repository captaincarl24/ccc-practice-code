public class WhileVsDoWhile {
    public static void main(String[] args) {
        int c = 5;
        while (c > 5) {
            System.out.print(c + " ");
            c--;
        }
        System.out.println("| done while");

        c = 5;
        do {
            System.out.print(c + " ");
            c--;
        } while (c > 5);
        System.out.println("| done do-while");
    }
}
