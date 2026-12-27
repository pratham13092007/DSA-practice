#include <stdio.h>
// to check whetheer the year is leap yearor not
int main(){
    int year ;
    printf("Enter the year") ;
    scanf("%d",&year) ;
    if (year%400==0){
        if (year%100==0){
            if (year%4==0){
                printf("leap year \n") ;
            }
            else {
                printf("not a leap year \n") ;
            }
        }
        else {
            printf("Not a leap year \n") ;
        }
    }
    else {
        printf("not a leap year \n") ;
    }
}