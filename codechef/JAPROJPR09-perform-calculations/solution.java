import java.util.Scanner;

public class Codechef {

    public static String calculatorDisplay() {
        return "Welcome to Calculator\n\n" +
               "Choose one operation:\n" +
               "1. Add\n" +
               "2. Subtract\n" +
               "3. Exit\n";
    }
    // update the code 
    public static void userInput(Scanner scanner, int[] numbers) {
        System.out.println("Give two numbers on two lines");

        System.out.print("Number 1 is: ");
        numbers[0] = scanner.nextInt();

        System.out.print("Number 2 is: ");
        numbers[1] = scanner.nextInt();
    }

    public static int addition(int a, int b) {
        return a+b;
        
    }

    public static int subtraction(int a, int b) {
        return a-b;
    }

    public static String calculatorFunction(int userChoice, Scanner scanner) {
        int[] numbers = new int[2];
        if (userChoice == 1) {
            userInput(scanner, numbers);
            int output = addition(numbers[0], numbers[1]);
            return "The sum is: " + output;
        } else if (userChoice == 2) {
            userInput(scanner, numbers);
            int output = subtraction(numbers[0], numbers[1]);
            return "The difference is: " + output;
        } else {
            return "Exit the program";
        }
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        
		// Display the calculator menu
        System.out.println(calculatorDisplay());

        System.out.print("Select the operation: ");
        int userChoice = scanner.nextInt();

        String result = calculatorFunction(userChoice, scanner);
        System.out.println(result);

        scanner.close();
    }
}
