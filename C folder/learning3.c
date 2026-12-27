#include <stdio.h>
#include <string.h>

//  to print length or size of the string 
// int main(){
//     char str[] = "pratham singh raghuwanshi";
//     int len = strlen(str);
//     int i = 0, length = 0;
//     while (str[i] != '\0'){
//         length++;
//         i++;
//     }
//     printf("size or length of the string through using loop is : ----  %d\n", length);
//     printf("size or length of the string through strlen function is : ----  %d\n", len);
//     return 0;
// }



// to copy one string to another 
// int main(){
//     char str1[100] = "pratham singh raghuwanshi";
//     char str2[100] = "hello";
//     strcpy(str2,str1);
//     printf("the original string is : -- %s\n",str1);
//     printf("the copied string is : --- %s\n",str2);
//     // even after having hello in str2 it delete it and insert only the string in str1

//     // alternate method 
//     printf("the copied string through the alternate method is \n\n");
//     char str3[] = "pratham singh raghuwanshi";
//     int len = strlen(str3);
//     char str4[len + 1];
//     int i=0 , j=0 ;
//     while(str3[i]!='\0'){
//         str4[j] = str3[i];
//         i++;
//         j++; 
//     }
//     str4[j] = '\0';
//     printf("the copied string is : -- %s\n",str4);
//     return 0;
// }


// to concatenate two string 
// int main(){
//     char str1[] = "pratham singh raghuwanshi";
//     // int len = strlen(str1);
//     printf("the first string str1 is :--- %s\n", str1);
//     char str2[] = "heloooo ";
//     printf("the second string is :--- %s\n", str2);
//     strcat(str2 , str1);
//     printf("the same second string after  concatenated is : -- %s\n",str2);


//     // manual way 
//     char str3[] = "pratham singh raghuwanshi";
//     char str4[] = "hello ";
//     return 0;
// }


// Write a program to insert an element in array at position entered by the user
// Write a program to delete an element from array at the position entered by the user
// Write a program to add two 3*3 matrices into a single matrix.





// #include <stdio.h>

// int main() {
//     int size, arr[size], i, element, pos;
//     // 1. Get initial array size and elements
//     printf("Enter number of elements in array: ");
//     scanf("%d", &size);
//     printf("Enter %d elements:\n", size);
//     for (i = 0; i < size; i++) {
//         scanf("%d", &arr[i]);
//     }
//     // 2. Get the new element and the position
//     printf("Enter the element to insert: ");
//     scanf("%d", &element);
//     printf("Enter the position (1 to %d): ", size + 1);
//     scanf("%d", &pos);
//     // 3. Shift elements to the right
//     // We start from the end and move backwards to avoid overwriting data
//     for (i = size - 1; i >= pos - 1; i--) {
//         arr[i + 1] = arr[i];
//     }
//     // 4. Insert the new element and update size
//     arr[pos - 1] = element;
//     size++;
//     // 5. Print the updated array
//     printf("Resultant array is:\n");
//     for (i = 0; i < size; i++) {
//         printf("%d ", arr[i]);
//     }
//     return 0;
// }





// // // palindrome in string 
// // #include <stdio.h>
// // #include <string.h>

// int main() {
//     char str[100];
//     int left, right, isPalindrome = 1; // 1 represents True
//     printf("Enter a string: ");
//     scanf("%s", str);
//     left = 0;
//     right = strlen(str) - 1;
//     // Compare characters from both ends toward the middle
//     while (right > left) {
//         if (str[left] != right[str]) {
//             isPalindrome = 0; // Found a mismatch
//             break;
//         }
//         left++;
//         right--;
//     }
//     if (isPalindrome) {
//         printf("%s is a palindrome.\n", str);
//     } else {
//         printf("%s is not a palindrome.\n", str);
//     }
//     return 0;
// }



// #include <stdio.h>

// void swapWithoutTemp(int *a, int *b) {
//     // Let's assume *a = 10, *b = 20
//     *a = *a + *b; // *a becomes 30 (10 + 20)
//     *b = *a - *b; // *b becomes 10 (30 - 20)
//     *a = *a - *b; // *a becomes 20 (30 - 10)
// }

// int main() {
//     int x = 50, y = 100;
//     printf("Before swap: x = %d, y = %d\n", x, y);
//     swapWithoutTemp(&x, &y);
//     printf("After swap:  x = %d, y = %d\n", x, y);
//     return 0;
// }




// Write a program to check whether a string is a palindrome or not
// Write a program to print a string in reverse order. 
// Write a program to reverse a number using function.
// Write a program to find the factorial of a number using pointer and function. 

// #include <stdio.h>

// Recursive function to calculate sum
// int calculateSum(int n) {
//     if (n <= 1) {
//         return n; // Base case: if n is 1 or 0, return n
//     } else {
//         return n + calculateSum(n - 1); // Recursive step
//     }
// }

// int main() {
//     int num, result;
//     printf("Enter a positive integer: ");
//     scanf("%d", &num);
//     if (num < 0) {
//         printf("Please enter a positive natural number.\n");
//     } else {
//         result = calculateSum(num);
//         printf("The sum of first %d natural numbers is: %d\n", num, result);
//     }
//     return 0;
// }


// #include <stdio.h>

// // Function to swap values using pointers
// void swap(int *ptr1, int *ptr2) {
//     int temp;

//     temp = *ptr1;   // Store the value at address ptr1 into temp
//     *ptr1 = *ptr2;  // Copy the value at address ptr2 to address ptr1
//     *ptr2 = temp;   // Copy the value from temp to address ptr2
// }

// int main() {
//     int a, b;
//     printf("Enter value for A: ");
//     scanf("%d", &a);
//     printf("Enter value for B: ");
//     scanf("%d", &b);
//     printf("\nBefore Swapping: A = %d, B = %d", a, b);
//     // Calling swap function by passing addresses
//     swap(&a, &b);
//     printf("\nAfter Swapping: A = %d, B = %d\n", a, b);
//     return 0;
// }