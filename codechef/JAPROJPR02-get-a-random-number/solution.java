import java.util.*;

class Codechef {
    public static int getRandomNumber() {
        // Initialize static variables


        int min = 1; // Define the minimum range
        int max = 100; // Define the maximum range

        // Generate a random number in the range [min, max]
        Random random=new Random();
        int randNumber=random.nextInt((max-min)+1)+min;
        return randNumber;
    }

    public static void main(String[] args) throws Exception {
        // Generate and print random number
        System.out.println("Random Number: " + getRandomNumber());
    }
}
