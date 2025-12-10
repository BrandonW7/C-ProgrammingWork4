/*
 * Program Description:
 * This program checks if three given sides can form a valid triangle.
 * A triangle is valid if the sum of any two sides is greater than the third.
 */

 #include <stdio.h>

 int main() {
     float a, b, c;
 
     // Input the three sides
     printf("Enter the three sides of the triangle: ");
     scanf("%f %f %f", &a, &b, &c);
 
     // Check triangle validity
     if ((a + b > c) && (a + c > b) && (b + c > a)) {
         printf("These sides form a valid triangle.\n");
     } else {
         printf("These sides do NOT form a valid triangle.\n");
     }
 
     return 0;
 }
 