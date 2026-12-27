
#include <stdio.h>

int main(){
    int a[10][10] , b[10][10] , add[10][10];
    int r , c , i , j;

    printf("Enter value of rows and column");
    scanf("%d%d" , &r , &c);

    for(i=0 ; i<r ; i++){
        for(j=0 ; j<c ; j++){
            scanf("%d" , &a[i][j]);
        }
    }

    for(i=0 ; i<r ; i++){
        for(j=0 ; j<c ; j++){
            scanf("%d" , &b[i][j]);
        }
    }

    for(i=0 ; i<r ; i++){
        for(j=0 ; j<c ; j++){
            add[i][j] = a[i][j] + b[i][j];
        }
    }

    for(i=0 ; i<r ; i++){
        for(j=0 ; j<c ; j++){
            printf("%d " , add[i][j]);
        }
        printf("\n");
    }

    return 0;
}