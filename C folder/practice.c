#include <stdio.h>
#include <string.h>
// use of ternary operator 
// int main(){
//     int n1 , n2;
//     printf("enter value for n1 that is : --- ");
//     scanf("%d" , &n1);
//     printf("\nenter value for n2 that is : --- ");
//     scanf("%d" , &n2);
//     int c = (n1>n2) ? n1 : n2 ;
//     printf("the value is : -- %d",c);
//     return 0;
// }


// int main() {
//     char university[50];
//     printf("Enter your University Name: ");
//     // Reading string including spaces
//     gets(university); 
//     printf("You entered: "); 
//     // Displaying the string
//     puts(university); 
//     return 0;
// }




// int main(){
//     char str[100];
//     int left , right;
//     printf("enter the value fo the string:----  ");
//     scanf("%s",str);
//     left=0;
//     right=strlen(str)-1;
//     while(right>left){
//         char temp=str[left];
//         str[left]=str[right];
//         str[right]=temp;
//         left++;
//         right--;
//     }

//     printf("%s",str);
//     return 0;
// }




// recurssion sum upto n
// int sum(int n){
//     if(n==1){
//         return 1;
//     }
//     return n + sum(n-1);
// }
// int main(){
//     int n;
//     printf("enter the value of n upto which you have to calculate the sum:---  ");
//     scanf("%d",&n);
//     if (n<=0){
//         printf("enter the valid option");
//     }
//     else{
//         int result = sum(n);
//         printf("the sum upto %d is %d",n,result);
//     }
//     return 0;
// }



// factorial using recurssion
// int fact(int n){
//     if(n==1){
//         return 1;
//     }
//     return n * fact(n-1);
// }
// int main(){
//     int n;
//     printf("enter the value of n whom you have to find the factorial :---  ");
//     scanf("%d",&n);
//     if (n<=0){
//         printf("enter the valid option");
//     }
//     else{
//         int result = fact(n);
//         printf("the factorial of  %d is %d",n,result);
//     }
//     return 0;
// }



// fibonacci using recursion
// int fibo(int n){
//     if(n==0 || n==1){
//         return n;
//     }
//     return (fibo(n-1) + fibo(n-2));
// }
// int main(){
//     int n;
//     printf("enter the value of n upto which you have to calculate the fibonacci series:---  ");
//     scanf("%d",&n);
//     if (n<=0){
//         printf("enter the valid option");
//     }
//     else{
//         printf("fibonacci series : --- ");
//         for(int i=0 ; i<n ; i++){
//             printf("%d", fibo(i));
//             printf(" ");
//         }
//     }
//     return 0;
// }



// int main(){
//     int n;
//     printf("enter the value for n : --- ");
//     scanf("%d",&n);
//     int lastdigit , rev=0 ;
//     int sum=0;
//     while(n>0){
//         lastdigit = n%10;
//         rev=rev*10+lastdigit;
//         sum+=lastdigit;
//         n=n/10;
//     }
//     printf("the reverse is : -- %d",rev);
//     printf("\nthe sum of the digit in the number is :--- %d",sum);
//     return 0;
// }



#include<stdio.h>
int stack[100],choice,n,top,x,i;
void push(void); 
void pop(void); 
void display(void); 
int main()
{
    top=-1;
    printf("\n Enter the size of STACK[MAX=100]:");
    scanf("%d",&n);
    printf("\n\t STACK OPERATIONS USING ARRAY");
    printf("\n\t--------------------------------");
    printf("\n\t 1.PUSH\n\t 2.POP\n\t 3.DISPLAY\n\t 4.EXIT");
    do
    {
        printf("\n Enter the Choice:");
        scanf("%d",&choice);
        switch(choice)
        {
            case 1:
            {
                push();
                break;
            }
            case 2:
            {
                pop();
                break;
            }
            case 3:
            {
                display();
                break;
            }
            case 4:
            {
                printf("\n\t EXIT POINT ");
                break;
            }
            default:
            {
                printf ("\n\t Please Enter a Valid Choice(1/2/3/4)");
            }   
        }
    }
    while(choice!=4);
    return 0;
}
void push()
{
    if(top>=n-1)  
    {
        printf("\n\tSTACK is over flow");  
    }
    else
    {
        printf(" Enter a value to be pushed:");
        scanf("%d",&x);
        top++;
        stack[top]=x;
    }
}
void pop()
{
    if(top<=-1)
    {
        printf("\n\t Stack is under flow");
    }
    else
    {
        printf("\n\t The popped elements is %d",stack[top]);
        top--;
    }
}
void display()
{
    if(top>=0)
    {
        printf("\n The elements in STACK \n");
        for(i=top; i>=0; i--)
            printf("\n%d",stack[i]);
        printf("\n Press Next Choice");
    }
    else
    {
        printf("\n The STACK is empty");
    }
   
}

