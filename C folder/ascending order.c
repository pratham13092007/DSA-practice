#include <stdio.h>
int main(){
    int a,b,c ;
    printf("enter the value for three number : ---- ");
    scanf("%d %d %d", &a, &b, &c);
    int temp1 ;
    int temp2 ;
    int temp3 ;
    if (a>=b && a>=c){
        temp1 = a;
        if(b>=c){
            temp2=b;
            temp3=c;
        } else{
            temp2=c;
            temp3=b;
        }
    }
    else if(b>=a && b>=c){
        temp1 = b;
        if(a>=c){
            temp2=a;
            temp3=c;
        }
        else{
            temp2=c;
            temp3=a;
        }

    }
    else if(c>=a && c>=b){
        temp1=c;
        if(a>=b){
            temp2=a;
            temp3=b;
        }
        else{
            temp2=b;
            temp3=a;
        }
    }
   printf("numbers in ascending order are : ---   ");
   printf("%d  ",temp3);
   printf("%d  ",temp2);
   printf("%d  ",temp1);

   return 0 ;
}