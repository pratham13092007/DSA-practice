#include <stdio.h>
int main(){
    // to calculate whether the number is armstrong or not 
    // 153   370 
    int n, r, sum = 0, n_copy;
    printf("Enter a number: ");
    if (scanf("%d", &n) != 1){
        printf("Invalid input\n");
        return 1;
    }
    n_copy = n;
    while (n!=0){
        r=n%10;
        sum+=(r*r*r);
        n=n/10; 
    }
    if(sum==n_copy){
        printf("It is an Armstrong number\n");
    }else{
        printf("It is not an Armstrong number\n");
    }
    return 0;
}

