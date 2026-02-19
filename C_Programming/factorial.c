#include<stdio.h> // Include standard input-output header

int factorial(int n) {
    if (n < 0) {
        return -1; // Return -1 for negative numbers as factorial is not defined
    }
    if (n == 0 || n == 1) {
        return 1; // Base case: factorial of 0 or 1 is 1
    }
    return n * factorial(n - 1); // Recursive case
}

int main() {
    int num;
    
    printf("Enter a positive integer: ");
    scanf("%d", &num);
    
    int result = factorial(num); // Call factorial function
    if (result == -1) { // Check for negative input
        printf("Factorial is not defined for negative numbers.\n");
    } else {
        printf("Factorial of %d = %d\n", num, result);
    }
    
    return 0; 
}