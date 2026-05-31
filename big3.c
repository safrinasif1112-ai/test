#include <stdio.h>

biggest3() {
    int num1, num2, num3, largest;

    // Take three numbers as input from the user
    printf("Enter three integers: ");
    scanf("%d %d %d", &num1, &num2, &num3);

    // Logic using if-else statements
    if (num1 >= num2 && num1 >= num3) {
        largest = num1;
    } else if (num2 >= num1 && num2 >= num3) {
        largest = num2;
    } else {
        largest = num3;
    }

    // Print the largest number
    printf("The largest number is: %d\n", largest);

//return 0;
}

