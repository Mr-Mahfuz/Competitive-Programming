import java.util.Scanner;

public class SimpleEncryption {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);
        System.out.println("Enter a word or sentence with more than 4 letters:");
        String input = scanner.nextLine();

        if (input.length() > 4) {
            System.out.println("Enter a numeric key for encryption (e.g., 4):");
            int key = scanner.nextInt();
            String encrypted = encrypt(input, key);
            String decrypted = decrypt(encrypted, key);
            System.out.println("Encrypted: " + encrypted);
            System.out.println("Decrypted: " + decrypted);
        } else {
            System.out.println("Input must be more than 4 letters.");
        }

        scanner.close();
    }

    static String encrypt(String message, int key) {
        return processMessage(message, key);
    }

    static String decrypt(String message, int key) {
        return processMessage(message, -key);
    }

    static String processMessage(String message, int key) {
        StringBuilder result = new StringBuilder();
        for (char ch : message.toCharArray()) {
            if (Character.isLetter(ch)) {
                char base = Character.isUpperCase(ch) ? 'A' : 'a';
                result.append((char) ((ch - base + key + 26) % 26 + base));
            } else {
                result.append(ch);
            }
        }
        return result.toString();
    }
}