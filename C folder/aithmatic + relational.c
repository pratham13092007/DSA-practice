
// WAP to demonstrate relational , logical and airthmatic operators 
#include <stdio.h>
int main()
{
    int a = 10, b = 20;
    // airthmatic operators
    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);
    printf("a %% b = %d\n", a % b);

    // relational operators
    printf("a == b = %d\n", a == b);
    printf("a != b = %d\n", a != b);
    printf("a > b = %d\n", a > b);
    printf("a < b = %d\n", a < b);
    printf("a >= b = %d\n", a >= b);
    printf("a <= b = %d\n", a <= b);

    // logical operators
    printf("(a < b) && (a != b) = %d\n", (a < b) && (a != b));
    printf("(a < b) || (a != b) = %d\n", (a < b) || (a != b));
    printf("!(a < b) = %d\n", !(a < b));

    return 0;
}