#include <stdio.h>
int main(){
    int n;
    printf("enter the value for n :---  ");
    scanf("%d",&n);
    int org_n=n;
    int rev=0;
    while(n!=0){
        rev=rev*10+n%10;
        n=n/10;
    }
    // printf("%d",rev);
    if(org_n==rev){
        printf("\n %d   is palindrome",org_n);
    }
    else{
        printf("\n  %d  is not palindrome",org_n);
    }
    return 0;
}
