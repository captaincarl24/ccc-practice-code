import java.util.Scanner;

/*
   this program asks for a name age and gpa
   then prints it all out in one line
*/
public class Greeting {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);

        System.out.print("First name: ");
        String name = sc.next();
        System.out.print("Age: ");
        int age = sc.nextInt();
        System.out.print("GPA: ");
        double gpa = sc.nextDouble();

        // gets the first letter of the name
        char first = name.charAt(0);
        int nextAge = age + 1;

        System.out.println("Hi " + name + " (" + first + ")! Next year you'll be " + nextAge + ". GPA: " + gpa);
    }
}
