/*
 * Program Description:
 * This program reads a number (1 to 7) and displays the corresponding day of the week.
 * If the number is outside this range, it shows an error message.
 */

 #include <stdio.h>

 int main() {
     int day;
 
     // Input from user
     printf("Enter a number from 1 to 7: ");
     scanf("%d", &day);
 
     // Match day of the week
     switch(day) {
         case 1: printf("Sunday\n"); break;
         case 2: printf("Monday\n"); break;
         case 3: printf("Tuesday\n"); break;
         case 4: printf("Wednesday\n"); break;
         case 5: printf("Thursday\n"); break;
         case 6: printf("Friday\n"); break;
         case 7: printf("Saturday\n"); break;
         default: printf("Error: Invalid input. Please enter a number 1 to 7.\n");
     }
 
     return 0;
 }
 