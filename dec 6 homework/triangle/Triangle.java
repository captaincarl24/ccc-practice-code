public class Triangle {
    public static void main(String[] args) {
        int a = 5; //sidelength a
        int b = 5; //sidelength b
        int c = 8; //sidelength c

        if (a + b > c && a + c > b && b + c > a) {
            System.out.println("Valid triangle");
        } else {
            System.out.println("Not a valid triangle");
        }
    }
}
