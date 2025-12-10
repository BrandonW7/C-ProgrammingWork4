/*
 * Program Description:
 * This program reads in two integers and checks if the first integer 
 * is evenly divisible by the second using the modulus operator (%).
 */

 #include <stdio.h>

 int main() {
     int a, b;
 
     // Read two integers
     printf("Enter the first integer: ");
     scanf("%d", &a);
     printf("Enter the second integer: ");
     scanf("%d", &b);
 
     // Check divisibility
     if (b == 0) {
         printf("Division by zero is not allowed.\n");
     } else if (a % b == 0) {
         printf("%d is evenly divisible by %d.\n", a, b);
     } else {
         printf("%d is NOT evenly divisible by %d.\n", a, b);
     }
 
     return 0;
 }
 