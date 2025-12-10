/*
 * Program Description:
 * This program takes a character input from the user and checks whether 
 * it is a vowel (both uppercase and lowercase) using a switch statement.
 */

 #include <stdio.h>

 int main() {
     char ch;
 
     // Prompt for input
     printf("Enter a character: ");
     scanf(" %c", &ch); // Space before %c to consume newline
 
     // Switch to check vowel
     switch(ch) {
         case 'a': case 'A':
         case 'e': case 'E':
         case 'i': case 'I':
         case 'o': case 'O':
         case 'u': case 'U':
             printf("The character '%c' is a vowel.\n", ch);
             break;
         default:
             printf("The character '%c' is not a vowel.\n", ch);
     }
 
     return 0;
 }
 