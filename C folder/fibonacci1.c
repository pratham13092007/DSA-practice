#include <stdio.h>
int main(){
    int n , t1=0 , t2=1 , nextterm;
    printf("enter value for n : -- ");
    scanf("%d" , &n);

    printf("\n-------fibonacci series--------\n");

    for(int i=0 ; i<=n ; i++){
        printf("%d" , t1);
        printf("\t");
        nextterm = t1 + t2 ;
        
        t1 = t2 ;
        t2 = nextterm ;
    }

    return 0;

}