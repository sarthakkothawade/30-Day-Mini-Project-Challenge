#include <stdio.h>
#include <math.h>

/* factorial for non-negative integers */
double factorial(int n) {
    if (n < 0) return NAN;
    double res = 1.0;
    for (int i = 2; i <= n; i++) {
        res *= i;
    }
    return res;
}

int main() {
    int choice;
    double a, b, result;
    int ai, bi;

    printf("Simple C Calculator\n");
    printf("-------------------\n");

    while (1) {
        printf("\nChoose an operation:\n");
        printf(" 1) Addition (a + b)\n");
        printf(" 2) Subtraction (a - b)\n");
        printf(" 3) Multiplication (a * b)\n");
        printf(" 4) Division (a / b)\n");
        printf(" 5) Modulus (a %% b)   (Integers)\n");
        printf(" 6) Power (a ^ b)\n");
        printf(" 7) Factorial (n!)\n");
        printf(" 8) Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {

        case 1:
            printf("Enter a and b: ");
            scanf("%lf %lf", &a, &b);
            result = a + b;
            printf("Result: %.2lf\n", result);
            break;

        case 2:
            printf("Enter a and b: ");
            scanf("%lf %lf", &a, &b);
            result = a - b;
            printf("Result: %.2lf\n", result);
            break;

        case 3:
            printf("Enter a and b: ");
            scanf("%lf %lf", &a, &b);
            result = a * b;
            printf("Result: %.2lf\n", result);
            break;

        case 4:
            printf("Enter a and b: ");
            scanf("%lf %lf", &a, &b);
            if (b == 0) {
                printf("Error: Division by zero!\n");
            } else {
                result = a / b;
                printf("Result: %.2lf\n", result);
            }
            break;

        case 5:
            printf("Enter integer a and b: ");
            scanf("%d %d", &ai, &bi);
            if (bi == 0) {
                printf("Error: Modulus by zero!\n");
            } else {
                printf("Result: %d\n", ai % bi);
            }
            break;

        case 6:
            printf("Enter a and b: ");
            scanf("%lf %lf", &a, &b);
            result = pow(a, b);
            printf("Result: %.2lf\n", result);
            break;

        case 7:
            printf("Enter integer n: ");
            scanf("%d", &ai);
            if (ai < 0) {
                printf("Error: factorial of negative number!\n");
            } else {
                printf("Result: %.0lf\n", factorial(ai));
            }
            break;

        case 8:
            printf("Goodbye!\n");
            return 0;

        default:
            printf("Invalid choice!\n");
        }
    }

    return 0;
}
