
#include <stdio.h> // for input and output functions
#include <string.h> //include <string.h>: For string functions like strlen
#include <ctype.h> //For character functions like isalpha.
//code reverse only alphabets character  rest symbol are in same position means original
int main() {
    char str[100]; //Declares a character array to store the input string (up to 99 characters + null terminator).
    int left, right; //Two integer variables used as pointers (indices) to the start and end of the string.

    printf("Enter a string: ");
    gets(str);  // (unsafe, better to use fgets but okay for simple demo)Reads the input string into str

    left = 0;
    right = strlen(str) - 1; // left=0 to if length is 5 the to right=4    total = 5
    // Reverse only alphabets
    while (left < right) {
        if (!isalpha(str[left])) { //if the character at left is not an alphabet, move left forward.
            left++;
        }
        else if (!isalpha(str[right])) { //If the character at right is not an alphabet, move right backward.
            right--;
        }
        else {
            // swap alphabets
            char temp = str[left];
            str[left] = str[right];
            str[right] = temp;
            left++;
            right--;
        }
    }

    printf("Reversed string: %s\n", str);
    return 0;
}