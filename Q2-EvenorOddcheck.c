/*
 * Program Description:
 * This program asks the user to enter an integer between 1 and 100
 * and checks whether it is even or odd using the modulus operator.
 */

 #include <stdio.h>

 int main() {
     int num;
 
     // Input from user
     printf("Enter an integer between 1 and 100: ");
     scanf("%d", &num);
 
     // Check if even or odd
     if (num < 1 || num > 100) {
         printf("Number out of range.\n");
     } else if (num % 2 == 0) {
         printf("Number %d is Even.\n", num);
     } else {
         printf("Number %d is Odd.\n", num);
     }
 
     return 0;
 }
 