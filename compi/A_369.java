import java.util.Scanner;

public class A_369 {
    public static void main(String[] args) {
        Scanner sc = new Scanner(System.in);
        int a = sc.nextInt();
        int b = sc.nextInt();
        int x = a - b;
        if (x == 0) {
            System.out.println(1);
        } else if (x % 2 == 0) {
            System.out.println(3);
        } else {
            System.out.println(2);
        }
    }
}