#include <stdio.h>

int main() {
    int ascii_value;

    printf("Enter ASCII value: ");
    scanf("%d", &ascii_value);

    if (ascii_value >= 65 && ascii_value <= 90) {  // ASCII values for uppercase letters
        char uppercase_char = (char)ascii_value;
        char lowercase_char = (char)(ascii_value + 32);  // Convert to lowercase by adding 32
        printf("Uppercase: %c\n", uppercase_char);
        printf("Lowercase: %c\n", lowercase_char);
    } else if (ascii_value >= 97 && ascii_value <= 122) {  // ASCII values for lowercase letters
        char lowercase_char = (char)ascii_value;
        char uppercase_char = (char)(ascii_value - 32);  // Convert to uppercase by subtracting 32
        printf("Uppercase: %c\n", uppercase_char);
        printf("Lowercase: %c\n", lowercase_char);
    } else {
        printf("Input is not a valid ASCII value for an alphabet.\n");
    }

    return 0;
}
