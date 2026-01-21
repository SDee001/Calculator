/*
 * Project: Calculator written in C
 * Author: Shreyash Dwivedi
 * Description: A basic calculator handling arithmetic and some math functions.
 * Written to be clean, readable, and user-friendly.
 */

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

void displayMenu();
void printHeader();
void printLine();

int main() {
    int choice;
    double num1, num2, result; // Using double for better precision
    int keepRunning = 1;

    printHeader();

    while (keepRunning) {
        displayMenu();
        
        printf(" >> Enter your choice (1-8): ");
        // Checking if user entered a valid number
        if (scanf("%d", &choice) != 1) {
            // Clear the input buffer to prevent infinite loops on bad input
            while(getchar() != '\n'); 
            printf("\n [!] Invalid input. Please enter a number.\n");
            continue;
        }

        // Exit immediately if choice is 8
        if (choice == 8) {
            printf("\n Exiting... Goodbye!\n");
            break;
        }

        // Logic for operations that need only ONE number (Square Root)
        if (choice == 7) {
            printf(" Enter number: ");
            scanf("%lf", &num1);

            if (num1 < 0) {
                printf("\n [Error] Cannot calculate square root of a negative number.\n");
            } else {
                result = sqrt(num1);
                printf("\n [Result] sqrt(%.2lf) = %.2lf\n", num1, result);
            }
        }
        // Logic for operations that need TWO numbers
        else if (choice >= 1 && choice <= 6) {
            printf(" Enter first number: ");
            scanf("%lf", &num1);
            printf(" Enter second number: ");
            scanf("%lf", &num2);

            switch (choice) {
                case 1: // Addition
                    result = num1 + num2;
                    printf("\n [Result] %.2lf + %.2lf = %.2lf\n", num1, num2, result);
                    break;

                case 2: // Subtraction
                    result = num1 - num2;
                    printf("\n [Result] %.2lf - %.2lf = %.2lf\n", num1, num2, result);
                    break;

                case 3: // Multiplication
                    result = num1 * num2;
                    printf("\n [Result] %.2lf * %.2lf = %.2lf\n", num1, num2, result);
                    break;

                case 4: // Division
                    if (num2 == 0) {
                        printf("\n [Error] Division by zero is not allowed.\n");
                    } else {
                        result = num1 / num2;
                        printf("\n [Result] %.2lf / %.2lf = %.2lf\n", num1, num2, result);
                    }
                    break;

                case 5: // Modulo (Remainder)
                    // Modulo strictly works on integers, so we cast them here
                    if ((int)num2 == 0) {
                        printf("\n [Error] Cannot divide by zero.\n");
                    } else {
                        int modResult = (int)num1 % (int)num2;
                        printf("\n [Result] %d %% %d = %d (calculated as integers)\n", (int)num1, (int)num2, modResult);
                    }
                    break;

                case 6: // Power
                    result = pow(num1, num2);
                    printf("\n [Result] %.2lf ^ %.2lf = %.2lf\n", num1, num2, result);
                    break;

                default:
                    printf("\n [!] Something went wrong.\n");
            }
        } 
        else {
            printf("\n [!] Invalid choice. Please select 1-8.\n");
        }

        printLine(); // Keep the screen tidy
    }

    return 0;
}

// -- Helper Functions --

void printLine() {
    printf(" ----------------------------------------\n");
}

void printHeader() {
    printf("\n");
    printf(" ========================================\n");
    printf("       SIMPLE ELEGANT CALCULATOR         \n");
    printf(" ========================================\n");
}

void displayMenu() {
    printf("\n Select an operation:\n");
    printf("   1. Add (+)\n");
    printf("   2. Subtract (-)\n");
    printf("   3. Multiply (*)\n");
    printf("   4. Divide (/)\n");
    printf("   5. Modulo (%%)\n");
    printf("   6. Power (^)\n");
    printf("   7. Square Root (sqrt)\n");
    printf("   8. Exit\n");
    printLine();
}
