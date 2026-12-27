#include <stdio.h>
// to show different cases of discriminant 
int main(){
    float a,b,c ;
    int D ;
    printf("Enter the value of a , b and c \n") ;
    scanf("%f%f%f",&a,&b,&c) ;
    D=(b*b)-(4*a*c) ;
    printf("the value of D is %d \n",D) ;
    if (D>0){
        printf("roots are real and different") ;
    }
    else if (D==0){
        printf("roots are real and same") ;
    }
    else {
        printf("roots are imaginary") ;
    }
    return 0 ;
}
    