#include <stdio.h>
int main(){
    int num , remainder , result=0 , originalnum ;
    printf("enter the value for the num : ---   ");
    scanf("%d" , &num);
    originalnum=num ; 
    while(originalnum!=0){
        remainder=originalnum%10;
        result+=remainder * remainder * remainder ;
        originalnum/=10; 
    }

    if(result == num){
        printf("\nthe number %d is a armstrong number",num);
    }
    else{
        printf("\n %d it is not a armstrong number",num);
    }
    return 0;
}