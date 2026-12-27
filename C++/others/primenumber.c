#include <stdio.h>
int main(){
    int num, i, isprime=1;

    printf("enter a number :");
    scanf("%d",&num);

    if(num <=1){
        isprime =0;
    }else{
        for(int i=2; i<=num/2; i++){
            if(num%i ==0){
                isprime =0;
                break;
            }
        }
    }
    if(isprime ==1){
        printf("it is  prime number");
    }
    else{
        printf("it is not prime");
    }
    return 0;
}