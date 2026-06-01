#include <stdio.h>

int main() {
    int num = 12345;
    int reversed = 0;

    while (num != 0) {
        int remainder = num % 10;       // Get the last digit
        reversed = reversed * 10 + remainder; // Append to the reversed number
        num /= 10;                      // Remove the last digit
    }

    printf("Reversed number: %d\n", reversed); // Outputs: 54321
    return 0;
}

