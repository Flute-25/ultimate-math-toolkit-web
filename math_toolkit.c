// Ultimate math tool kit
#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>

int getValidInteger(const char *message) {
    int n;
    char ch;
    while (true) {
        printf("%s", message);
        if (scanf("%d", &n) == 1) {
            return n;
        } else {
            printf("Invalid input! Please enter a valid integer.\n");
            while ((ch = getchar()) != '\n' && ch != EOF);
        }
    }
}

bool isPrime(int n) {
    if (n <= 1) return false;
    for (int i = 2; i * i <= n; i++) {
        if (n % i == 0) return false;
    }
    return true;
}

int factorial(int n) {
    n = (n < 0? -n : n);
    int factorial = 1;
    for (int i = 1; i <= n; i += 1) {
        factorial *= i;
    }
    return factorial;
}

int reverseNumber(int n) {
    int reverse = 0;
    bool sign = false;
    if (n < 0) {
        sign = true;
        n = -n;
    }
    while (n > 0) {
        int digit = n % 10;
        reverse = (reverse * 10) + digit;
        n /= 10;
    }
    return (sign ? -reverse: reverse);
}

bool palindromeCheck(int n) {
    return (n == reverseNumber(n));
}

int sumOfDigits(int n) {
    int total = 0;
    n = (n < 0 ? -n : n);
    while (n > 0) {
        int digit = n % 10;
        total += digit;
        n /= 10;
    }
    return total;
}

int largestDigit(int n) {
    if (n == 0)
        return 0;
    int largest = 0;
    n = (n < 0 ? -n : n);
    while (n > 0) {
        int digit = n % 10;
        largest = (digit > largest ? digit : largest);
        n /= 10;
    }
    return largest;
}

int smallestDigit(int n) {
    if (n == 0)
        return 0;
    int smallest = 9;
    n = (n < 0 ? -n : n);
    while (n > 0) {
        int digit = n % 10;
        smallest = (digit < smallest ? digit : smallest);
        n /= 10;
    }
    return smallest;
}

int gcdCalculate(int a, int b) {
    a = abs(a);  
    b = abs(b);
    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }
    return a;
}

int lcmCalculate(int a, int b) {
    a = abs(a);
    b = abs(b);
    if (a == 0 || b == 0)
        return 0;
    int lcm = (a * b) / gcdCalculate(a, b);
    return lcm;
}

void primeMenu() {
    int n = getValidInteger("Enter a number: "); 
    printf("%s\n", isPrime(n) ? "Prime" : "Not Prime");
}

void factorialMenu() {
    int n = getValidInteger("Enter a number: ");
    if (n > 12)
        printf("Warning: result may overflow an int.\n");
    if (n < 0) {
        printf ("Factorial of negative integers is not defined.\n");
        printf ("Instead finding factorial of %d\n", -n);
    }
    printf ("Factorial: %d\n", factorial(n));
}

void reverseMenu() {
    int n = getValidInteger("Enter a number: ");
    printf ("Reverse of %d: %d\n", n, reverseNumber(n));
}

void palindromeMenu() {
    int n = getValidInteger("Enter a number: ");
    printf("%s\n", palindromeCheck(n) ? "Is Palindrome" : "Not a Palindrome");
}

void sumOfDigitsMenu() {
    int n = getValidInteger("Enter a number: ");
    printf ("Sum of digits of %d: %d\n", n, sumOfDigits(n));
}

void largestDigitMenu() {
    int n = getValidInteger("Enter a number: ");
    printf ("Largest digit in %d: %d\n", n, largestDigit(n));
}

void smallestDigitMenu() {
    int n = getValidInteger("Enter a number: ");
    printf ("Smallest digit in %d: %d\n", n, smallestDigit(n));
}

void gcdMenu() {
    int a = getValidInteger("Enter first number: ");
    int b = getValidInteger("Enter second number: ");
    printf ("GCD(%d, %d): %d\n", a, b, gcdCalculate(a, b));
}

void lcmMenu() {
    int a = getValidInteger("Enter first number: ");
    int b = getValidInteger("Enter second number: ");
    printf ("LCM(%d, %d): %d\n", a, b, lcmCalculate(a, b));
}

void exitMenu() {
    printf ("Exiting the program!\n");
}

// int main() {
//     int userChoice;
//     do {
//         printf ("----ULTIMATE MATH TOOLKIT----\n");
//         printf ("Enter your operation\n");
//         printf ("(1.) Prime check\n(2.) Factorial\n(3.) Reverse Number\n(4.) Palindrome\n(5.) Sum of digits\n");
//         printf ("(6.) Largest Digit\n(7.) Smallest Digit\n(8.) GCD\n(9.) LCM\n(0.) Exit\n----> ");
//         userChoice = getValidInteger("Enter your choice: ");
        
//         switch (userChoice) {
//             case 1: primeMenu(); break;
//             case 2: factorialMenu(); break;
//             case 3: reverseMenu(); break;
//             case 4: palindromeMenu(); break;
//             case 5: sumOfDigitsMenu(); break;
//             case 6: largestDigitMenu(); break;
//             case 7: smallestDigitMenu(); break;
//             case 8: gcdMenu(); break;
//             case 9: lcmMenu(); break;
//             case 0: exitMenu(); break;
//             default:
//                     printf("Invalid choice. Try again!\n");
//                     break;
//         }
//     }while (userChoice != 0);
//     return 0;
// }
int main(int argc, char *argv[]) {
    if (argc < 3)
    {
        printf("Invalid arguments");
        return 1;
    }

    if (strcmp(argv[1], "prime") == 0)
    {
        int n = atoi(argv[2]);
        printf("%s", isPrime(n) ? "Prime" : "Not Prime");
    }

    else if (strcmp(argv[1], "factorial") == 0)
    {
        int n = atoi(argv[2]);
        printf("%d", factorial(n));
    }

    else if (strcmp(argv[1], "reverse") == 0)
    {
        int n = atoi(argv[2]);
        printf("%d", reverseNumber(n));
    }

    else if (strcmp(argv[1], "palindrome") == 0)
    {
        int n = atoi(argv[2]);
        printf("%s", palindromeCheck(n) ? "Palindrome" : "Not Palindrome");
    }

    else if (strcmp(argv[1], "sum") == 0)
    {
        int n = atoi(argv[2]);
        printf("%d", sumOfDigits(n));
    }

    else if (strcmp(argv[1], "largest") == 0)
    {
        int n = atoi(argv[2]);
        printf("%d", largestDigit(n));
    }

    else if (strcmp(argv[1], "smallest") == 0)
    {
        int n = atoi(argv[2]);
        printf("%d", smallestDigit(n));
    }

    else if (strcmp(argv[1], "gcd") == 0)
    {
        if (argc < 4)
        {
            printf("Need two numbers");
            return 1;
        }

        int a = atoi(argv[2]);
        int b = atoi(argv[3]);

        printf("%d", gcdCalculate(a, b));
    }

    else if (strcmp(argv[1], "lcm") == 0)
    {
        if (argc < 4)
        {
            printf("Need two numbers");
            return 1;
        }

        int a = atoi(argv[2]);
        int b = atoi(argv[3]);

        printf("%d", lcmCalculate(a, b));
    }

    else
    {
        printf("Unknown operation");
    }

    return 0;
}