import java.util.Scanner;

public class Codechef {

    // Method to display the calculator menu
    public static String calculatorDisplay() {
        return "Welcome to Calculator\n\n" +
               "Choose one operation:\n" +
               "1. Add\n" +
               "2. Subtract\n" +
               "3. Exit\n";
    }

    // Update the  Method to handle the user's choice
    public static String calculatorFunction(int userChoice) {
        if(userChoice==1) return "Let's initiate addition";
        else if(userChoice==2) return "Let's initiate subtraction";
        else return "Exit the program";
    }

    public static void main(String[] args) {
        // Create a Scanner object for input
        Scanner scanner = new Scanner(System.in);

        // Display the calculator menu
        System.out.println(calculatorDisplay());

        // Take user input
        System.out.print("Select the operation: ");
        int userChoice = scanner.nextInt();

        // Process the user's choice
        String value = calculatorFunction(userChoice);
        System.out.println(value);

        // Close the scanner
        scanner.close();
    }
}
