public class DoubleCompare {
    public static void main(String[] args) {
        // 4.1
        double total = 0.1 + 0.2;
        System.out.println(total);
        System.out.println(total == 0.3);
        // it prints 0.30000000000000004 and false because doubles cant store 0.1 and 0.2 exactly so the answer is a tiny bit off

        System.out.println(Math.abs(total - 0.3) < 0.0000001);

        // 4.2
        double dec = 100.0;
        System.out.println(Math.abs(dec - 123.123) < 0.0000001);
    }
}
