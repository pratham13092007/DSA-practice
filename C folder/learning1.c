//  #include <stdio.h>
//  #include <string.h>
//  #include <conio.h>
//  #include <stdlib.h>

// program structure
// int main() {
//     printf("hello world");
//     return 0;
// }
 
// variables -- name of memory location which store some data
// variable name must me meaningful
// datatypes int age=22 float pi=3.14
// char hashtag="#"

// keyword = reserved words  32 keyword in c 
// comments - start with // not executed by compiler or not a part of code it is just for our understanding
// %d %f %c  -- to print different datas
// to print -- printf
// to take input -- scanf    scanf("%d", &age) take int as a input
// compilation - computer program that translate c code into machine code
// instructions - statement in program
// to find remainder we use modulo operator %
// int operation float = float
// conversion- implicit and explicit
// to convert double value into int     like if a=1.999999  if we wnat to convert it into int   (int) 1.999999

// priority wise operator
// * ,/,%
// + , -
// =

// associativity    if operator are of same precedence than calculate from left to right
// instructions  = control instruction -used to determine flow of program
// a> sequence control b>decision control  c>loop control  d>case control
// operators -- airthmetic , relational , logical , bitwise , assignment , ternary operators 
// logical ---- && and  ,, || or  ,,  ! not  in c answer or output are in 1 or 0 form
// precendence  in logical operator  not , and , or 
// conditional statements  if or if - else 
// #include <stdio.h>
// int main(){
//     int age;
//     printf("enter the age :");
//     scanf("%d", &age);

//     //conditions
//     if (age>=18){
//         printf("adult");
//     }
//     else if (age>13 && age<18){
//         printf("teenager");
//     }
//     else{
//         printf("child");
//     }
//     return 0;

//     age>=18 ? printf("adult\n") : printf("not adult \n") ;
// }

// conditional operators 
// ternary operator
// condition ? dosomething if TRUE: dosomething if FALSE;

// switch
// switch(number/character)
// case 1: // do somethimg
//        break;
// case 2: // do something
//        break;
 
// at last 
// default : // do something;
// loops in c   for , while , do while 
// for(initialisation;condition;incrementation/updation){ // do something}
// i++  ----  POST INCREMENT use , then increase
// ++i  ---- PRE INCREMENT increase , then use
// i--  --> POST DECREMENT
// --i --> PRE DECREMENT
// #include <stdio.h>
// int main()
// {
//     int i=1;
//     // printf("%d \n", i++);
//     // printf("%d \n", i);
//     // output --- 1 , 2

//     // printf("%d \n",++i);
//     // printf("%d \n",i);
//     // output --- 2 , 2
//     return 0;
// }
// break and continue statement 
// #include <stdio.h>
// int main(){
//     int n;
//     do{
//     printf("enter number :");
//     scanf("%d", &n);
//     }
// }


// to make a calculator by using if else statement 
// #include <stdio.h>
// int main(){
//     int a,b;
//     printf("enter value for a and b :");
//     scanf("%d %d", &a, &b);
//     while(1){
//         printf("insert 1 : for addition \n");
//         printf("insert 2 : for substraction \n");
//         printf("insert 3 : for multiplication \n");
//         printf("insert 4 : for floor division \n");
//         printf("insert 5 : for modulo division \n");
//         printf("insert 6 : to exit \n");
//         int choice;
//         printf("enter value of choice to perform function/operation : ---- ");
//         scanf("%d", &choice);

//         if (choice==1){
//             printf("addition of %d and %d is :----  %d  \n",a,b,a+b);
//         }
//         else if (choice==2){
//             printf("substraction of %d and %d is :----  %d \n",a,b,a-b);
//         }
//         else if (choice==3){
//             printf("multiplication of %d and %d is :----  %d \n",a,b,a*b);
//         }
//         else if (choice==4){
//             printf("floor division of %d and %d is :----  %d \n",a,b,a/b);
//         }
//         else if (choice==5){
//             printf("modulo division of %d and %d is :----  %d \n",a,b,a%b);
//         }
//         else if (choice==6){
//             printf("not performing any operation  \n ----------exit--------- ");
//             break ; 
//         }
//         else {
//             printf("enter a valid operation");
//         }
// }
//     return 0;
// }

// break statement  --- exit from the loop
 
// WAP to take no. from th e user until the number enters ia an odd no. 

// int main(){
//     int n;
//     do{
//         printf("enter value for n : ---");
//         scanf("%d", &n);
//         printf("%d\n",n);
//         if (n%2!=0){
//             break;
//         }
//     }    while(1);{
//          printf("thank you");
//          return 0;       
// }

// }

// keep taking number from user until it enter the no. which is multiple of 7

// int main(){
//     int n;
//     do{
//         printf("enter value for n : ---");
//         scanf("%d", &n);
//         printf("%d\n",n);
//         if (n%7==0){
//             break;
//         }
//     }    while(1);{
//          printf("thank you");

//          return 0;        
// }

// break also exit from nested loop

// int main(){
//     for(int i=1 ; i<=5 ; i++){
//         if(i==3){
//             continue;
//         }
//         printf("%d\n",i);
//     }
//     return 0;
// }

// print odd number 
 
// int main(){
//     int n;
//     printf("enter value for n : ---");
//     scanf("%d", &n);
//     for(int i=5 ; i<=n ; i++){
//         if (i%2==0){
//       i      continue;

//         }
//         printf("%d ",i);
//     }   
//     return 0 ;
// }


// WAP to print the factorial of number n 

// int main(){
//     int n;
//     int fact=1;
//     printf("enter the value for n : ----");
//     scanf("%d", &n);
//     for(int i=1 ; i<=n ; i++){
//         fact*=i;
//     }
//     printf(" factorial of a no.  %d   is   %d  ",n,fact);
//     return 0;


// }

//  WAP to print table of number in reverse order 

// int main(){
//     int n;
//     printf("enter value for n:----");
//     scanf("%d", &n);
//     for(int i=10 ; i>=1 ; i--){
//         printf("%d\n",n*i);
//     }
//     return 0;
// }



//                 FUNCTION AND RECURSION

// SYNTAX 1  :  FUNCTION PROTOTYPE OR FUNCTION DECLARATION 
// void printhello();  --- void doesnot return anything 
// SYNTAX 2  :  FUNCTION DEFINITION  
// void printhello(){
//        printf("hello");
// }
// SYNTAX 3  : FUNCTION CALL 
// int main(){  --- int main return integer value 
//     printhello();
//     return 0 ;
// }

// funtion types -- library and user defined functions 
// passing arguments --- parameter --  take value 
//                       return ---  give value 

// calling statement -- argument  or actual parameter
// function definition -- parameter or formal parameter
// void printTable(int n);
// int sum(int a , int b);


//          argument            vs          parameter 
// value passed in func. call           values in func. declaration
//    used to send value                   used to receive value
//     actual parameter                      formal parameter


// fun. can only return one value at a time
//  

//           RECURSION  -- when a funtion calls itself , it's called recursion

// print hello world 5 times 


// void printHw(int count);

// int main(){
//     printHw(10);
//     return 0;
// }


// void printHw(int count){
//     if(count==0){
//         return;
//     }
//     printf("Hello world\n");
//     printHw(count-1);
// }



// int main(){
//     printf("factorial is : %d",fact(4));
//     return 0;
// }

// int fact(int n){
//     if(n==0){
//         return 1;
//     }
//     int factNm1 = fact(n-1);
//     int factN= factNm1 * n;
//     return factN;
// }




// WAP to print n terma of  fibonacci sequence 
// 0 1 1 2 3 5 8 13 21 

// int fib(int n);
// int main(){
//     printf("%d" , fib(6));
//     return 0;
// }
// int fib(int n){
//     if(n==0 || n==1){
//         if(n==0){
//             return 0;
//         }
//         if(n==1){
//             return 1;
//         }
//     }
//     int fibNm1=fib(n-1);
//     int fibNm2=fib(n-2);
//     int fibN=fibNm1 + fibNm2;
//     printf("fib of %d is : %d \n", n ,fibN);
//     return fibN ; 
// }



// WAP TO input any 3 no. and arrange them in ascending order 
// WAP to classify  digit and find whether it is even or odd . also mention whether the digit is a single digit no. or not 
// WAP to reverse a number 




// int main(){
//     int a,b,c ;
//     printf("enter the value for three number : ---- ");
//     scanf("%d %d %d", &a, &b, &c);
//     int temp1 ;
//     int temp2 ;
//     int temp3 ;
//     if (a>=b && a>=c){
//         temp1 = a;
//         if(b>=c){
//             temp2=b;
//             temp3=c;
//         } else{
//             temp2=c;
//             temp3=b;
//         }
//     }
//     else if(b>=a && b>=c){
//         temp1 = b;
//         if(a>=c){
//             temp2=a;
//             temp3=c;
//         }
//         else{
//             temp2=c;
//             temp3=a;
//         }

//     }
//     else if(c>=a && c>=b){
//         temp1=c;
//         if(a>=b){
//             temp2=a;
//             temp3=b;
//         }
//         else{
//             temp2=b;
//             temp3=a;
//         }
//     }
//    printf("numbers in ascending order are : ---   ");
//    printf("%d  ",temp3);
//    printf("%d  ",temp2);
//    printf("%d  ",temp1);

//    return 0 ;
// }


// int main(){
//     int n;
//     printf(" enter value for no. : ---- ");
//     scanf("%d", &n);
//     if(n==0){
//         printf("input number is zero and it is odd number")
//     }
//     else if(n%2==0 && n>0 && n<9){
//         printf(" input number is a single digit number ");
//         printf("and number is even");
//     }
//     else if(n>=10 && n%2==0) {
//         printf("it is a two digit number and it is even ");        

//     }    
//     else if(n>=10 && n%2!=0){
//         printf("it is a two digit number and it is odd ");

//     }
//     else {
//         printf(" input number is a single digit number ");
//         printf("input  number is odd");
//     }




// int main(){
//     int n;
//     printf("enter the value of a number :---- ");
//     scanf("%d", &n);
//     int rev=0;
//     while(n!=0){
//         rev = rev*10+n%10;
//         n=n/10;
//     }
//     printf("reverse of a number is : ---%d",rev);
//     return 0 ;
// }



// WAP to create menu driven calculator 

// int main(){
//     int a,b;
//     printf("enter value for a and b :");
//     scanf("%d %d", &a, &b);
//     while(1){
//         printf("insert 1 : for addition \n");
//         printf("insert 2 : for substraction \n");
//         printf("insert 3 : for multiplication \n");
//         printf("insert 4 : for floor division \n");
//         printf("insert 5 : for modulo division \n");
//         printf("insert 6 : to exit \n");
//         int choice;
//         printf("enter value of choice to perform function/operation : ---- ");
//         scanf("%d", &choice);

//         if (choice==1){
//             printf("addition of %d and %d is :----  %d  \n",a,b,a+b);
//         }
//         else if (choice==2){
//             printf("substraction of %d and %d is :----  %d \n",a,b,a-b); 
//         }
//         else if (choice==3){
//             printf("multiplication of %d and %d is :----  %d \n",a,b,a*b);
//          }
//         else if (choice==4){
//             printf("floor division of %d and %d is :----  %d \n",a,b,a/b);
//         }
//         else if (choice==5){
//             printf("modulo division of %d and %d is :----  %d \n",a,b,a%b);
//         }
//         else if (choice==6){
//             printf("not performing any operation  \n ----------exit--------- ");
//             break ; 
//         }
//         else {
//              printf("enter a valid operation");
//         }
// }
//     return 0;
// } 



// WAP to create sum of digits in a number until single digit remains 


// int main(){
//     int n;
//     printf("enter the value of a number :---- ");
//     scanf("%d", &n);
//     int rev=0;
//     int sum=0;
//     while(n!=0){
//          rev=n%10;  //  1> 1234%10 -- 4    2> 123%10 --- 3
//          sum+=rev;
//          n=n/10;   // 1234/10 -- 123.4  it is a float number it get converted into 123
//     }
//     printf("sum of digits present in a number is : ---%d",sum);
//     return 0 ;
// }


//                          POINTERS 

// POINTER is a variable that stores the address of another variable 
// int age = 22 ; normal variable
// int* ptr = &age ;   * --- value at address
//                     & --- address of                                      

// int _age=*ptr    new variable that store indirectly value of age 
//  it is *(&a)
// %p --- pointer specifier 
// %u --- unsigned int 
// int main(){
    // int age = 22;
    // int* ptr = &age;
    // printf("%p\n", &age);
    // printf("%u\n", &age);
    // printf("%u\n", ptr);
    // printf("%u\n", &ptr);
    // printf("%u\n", *ptr);
    // printf("%u\n",*(&age));
    // int x;
    // int *ptr;
    // ptr=&x;
    // *ptr=0;
    // printf("x=%d\n",x); // 0
    // printf("*ptr=%d\n", *ptr); // 0

    // *ptr+=5;
    // printf(" x=%d\n", x);// 5
    // printf("*ptr=%d\n", *ptr); // 5

    // (*ptr)++;
    // printf("x=%d\n", x); // 6
    // printf("*ptr=%d\n", *ptr); // 6
    // return 0;
// }

// POINTER TO POINTER 


// 

// pointers in function call
// 1.call by value 
// 2. call by address


// void  square(int n);

// int main(){
//     int number=4;
//     square(number);
//     printf("number = %d\n",number);

//     _square(&number);
//     printf("number = %d\n",number);
//     return 0;
// }


// // call by value 
// void square(int n){
//     n=n*n;
//     printf("square =%d\n", n);
// }


// // call by reference
// void _square(int* n){
//     *n=(*n) * (*n);         // *n is value of number     
//     printf("square =%d\n", *n);
   
// }


// swap 2 number a and b

// call by value 

// void swap(int a , int b);

// int main(){
//     int x=3,y=5;
//     swap(x,y);
//     printf("x= %d & y= %d\n" , x , y);
//     return 0;
// }
 
// void swap(int a,int b){
//     int temp =a;
//     a=b;
//     b=temp;
//     printf("a= %d & b= %d\n" , a , b);
// }


// call by reference 

// void _swap(int *a , int *b);

// int main(){
//     int x=5 , y=10;
//     _swap(&x,&y);         
//     printf("x= %d & y= %d\n",x,y);
//     return 0;
// }

// void _swap(int *a , int *b){
//     int temp=*a;
//     *a=*b;
//     *b=temp;
//     printf("a= %d & b= %d\n",*a,*b);
// }

// in call by value address in both function is not same 
// in call by reference address in both function is same 

//                           ARRAY
// array is collection of similar datatype stored at contiguous memory location 

// input and output in array
// scanf("%d", &array[0])
// printf("%d",array[0])

// initialization of array
// int marks[]={1,2,3}
// if array take 30 input of int type then it take memory of 120 byte 


// pointer airthmetic -- pointer can be incremented and decremented
// int age = 22;
// int *ptr = &age;
// ptr++ ;   increase by size of datatypes



// int main(){
//     int age = 22;
//     int *ptr = &age ;
//     printf("%u\n", ptr);
//     ptr++;                           // in int  4 byte 
//     printf("%u\n", ptr);
//     ptr--;
//     printf("%u\n", ptr);
//     return 0;
// }


// int main(){
//     char star = "*";
//     char *ptr = &star;
//     printf("%u\n", ptr);  // in char  1 byte 
//     ptr++;
//     printf("%u\n", ptr);
//     return 0;
// }


// int main(){
//     int age = 22;
//     int _age = 23;
//     int *ptr = &age;
//     int *_ptr = &_age;
//     printf("%u\n", ptr);
//     printf("%u\n", _ptr);
//     printf("difference = %u\n", ptr - _ptr);
//     printf("comparison = %u\n", ptr == _ptr);
//     _ptr = &age;
//     printf("comparison = %u\n", ptr == _ptr);
//     return 0;
// }


// array is a pointer 
// int *ptr = &arr[0]   or    int *ptr = arr    both are same 


// int main(){
//     int aadhar[5];
    
//     // input 
//     int *ptr = &aadhar[0];
//     for (int i = 0; i<5; i++){
//         printf("%d index : ",i) ;
//         scanf("%d", aadhar[i]);
//     }

//     // output
//     for(int i=0 ; i<5 ; i++){
//         printf("%d index :-- %d", i, aadhar[i]);
//     }
//     return 0;
// }


 // Arrays as function argument 
 // function declaration 

// void printNumbers(int arr[] , int n); 
//              or 
// void printNumbers(int *arr , int n);

// function call
// printNumbers(arr , n);

// multidimensional Arrays 
// 2D Arrays 
// int arr[][]={{1,2},{3,4}};






// WAP to count the number of odd number in array

// int countodd(int arr[] , int n);
// int main(){
//     int arr[] ={1,2,3,4,5,6};
//     printf("%d", countodd(arr , 6));
//     return 0;
// }
// int countodd(int arr[] , int n){
//     int count=0;
//     for(int i=0 ; i<n ; i++){
//         if(arr[i]%2!=0){
//             count++;
//         }
//     }
//     return count ;
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     printf("%d\n",*(arr+2));   // arr is equivalent to &arr[0].
//     printf("%d\n",*(arr+3));   
//     printf("%d\n",*(arr+4));
//     return 0;
// }





// // program to reverse an array

// void rev(int arr[] , int n);
// void printArr(int arr[] , int n);


// int main(){
//     int arr[] = {1,2,3,4,5};
//     rev(arr , 5);
//     printArr(arr , 5);
//     return 0;
// }

// void rev(int arr[] , int n){
//     for(int i=0 ; i<n/2 ; i++){
//         int firstval = arr[i];
//         int secondval = arr[n-i-1];
//         arr[i] = secondval;
//         arr[n-i-1] = firstval;
//     }
// }
// void printArr(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         printf("%d\t" , arr[i]);
//     }
//     printf("\n");
// }




// WAP to store the first n fibonacci numbers

// int main(){
//     int n;
//     printf(" enter value of n  (n>2) : -- ");
//     scanf("%d", &n);

//     int fib[n];
//     fib[0]=0;
//     fib[1]=1;
//     for(int i =2 ; i<n ; i++){
//         fib[i] = fib[i-1] + fib[i-2]; // important 
//         printf("%d\t", fib[i]);
//     }
//     printf("\n");
//     return 0;
// }




// create a 2d array store the table of 2 and 3
// basic structure  arr[2][10]

// void storeTable(int arr[][10], int n, int m, int number);

// int main(){
//     int tables[2][10];
//     storeTable(tables, 0, 10, 2);
//     storeTable(tables, 1, 10, 3);

//     for(int i=0 ; i<10 ; i++){
//         printf("%d\t", tables[0][i]);

//     }
//     printf("\n");

//     for(int i=0 ; i<10 ; i++){
//         printf("%d\t", tables[1][i]);
//     }
//     return 0;
// }

// void storeTable(int arr[][10] , int n , int m, int number){
//     for(int i=0 ; i<m ; i++){
//         arr[n][i] = number * (i+1);
        
//     }
// }



//                                                                STRINGS
// int main(){
//     //char name[]={'p','r','a','t','h','a','m','\0',};
//     char name[] = "pratham";
//     char class[] = "Apna College";
//     return 0;
// }


// create a string firstname and lastname to store details of users and print all the 
// characters using a loop

// void printstring(char arr[]);

// int main(){
//     char FirstName[] = "PRATHAM";
//     char LastName[] = "RAGHUWANSHI";
//     printstring(FirstName);
//     printstring(LastName);
//     return 0;
// }

// void printstring(char arr[]){
//     for(int i=0 ; arr[i]!='\0' ; i++){
//         printf("%c", arr[i]);
//     }
//     printf("\n");
// }


// int main(){
//     char name[50];
//     scanf("%s", name);   // %s does not require any addres of operator  
//     printf("your name is %s", name);
//     return 0;
// }

// scanf() cannot input multi - word strings with spaces 
// so we use fgets() and puts()

// gets(str) -- dangerous and outdated 

// int main(){
//     char str[100];
//     fgets(str , 100 , stdin);
//     puts(str);
//     return 0;
// }




// string --- pointer 
// char *str ="Hello World" --- store string in memory and the assigned address is stored in the char pointer str 

// char *str = "hello world";  can be reinitialized
// char str[] = "hello world"; cnanot be reinitialized

// int main(){
//    char *canchange = "hello world";
//    puts(canchange);
//    canchange = "hello";
//    puts(canchange);
   
//    char *cannotchange[] = "hello world";
//    puts(cannotchange);
//    cannotchange = "hello";   // it shows that this string cannot be change 
//    return 0;
// }





// WAP that input users name and print its length

// int countlength(char arr[]);
// int main(){
//     char name[100];
//     fgets(name , 100 ,stdin);
//     printf("length is : %d",countlength(name));
//     return 0;
// }
// int countlength(char arr[]){
//     int count = 0;
//     for(int i=0 ; arr[i]!='\0' ; i++){
//         count++;
//     }
//     return count-1 ;
// }




// STANDARD LIBRARY FUNCTION --- <string.h>

// 1.strlen(str) -- does not count null character 
// 2.strcpy(newstr,oldstr) - copies value of old string to new string 
// 3.strcat(firststr,secstr) -- concatenates first string with second string
// if length of firststring is less than sum of both the string then it gives error
// 4.strcmp(firststr , secstr) -- compare two string and return a value
// positive -- first > second (ASCII)
// negative -- second > first (ASCII)

// take a string input from the user using %c
// int main(){
//     char str[100];
//     char ch;
//     int i=0;

//     while(ch!='\n'){
//         scanf("%c", &ch);
//         str[i]=ch;
//         i++;
//     }
//     str[i] = '\0';
//     puts(str);
// }





// SALTING -- salt is a password that we enter in the random index of the password 
// find the salted form of a password entered by user if the salt is "123" & added at he end 
// #include <string.h>
// void salting(char password[]);
// int main(){
//     char password[100];
//     scanf("%s" , password);
//     salting(password);
//     return 0;

// }
// void salting(char password[]){
//     char salt[] = "123" ;
//     char newpass[200];
//     strcpy(newpass , password); // newpass = "test"
//     strcat(newpass , salt); // newpass = "test" + "123"
//     puts(newpass);
// }




// WAP named slice , which takes a string & return a sliced string from index n to m
// void slicestr(char str[] , int n , int m);
// int main(){
//     char str[] = "HelloWorld";
//     slicestr(str, 3, 6);
//     return 0;
// }
// void slicestr(char str[] , int n , int m){
//     char newstr[100];
//     int j=0 ;
//     for(int i=n ; i<=m ; i++ , j++){ // n and m are valid values 
//         newstr[j] = str[i] ;
//     } 
//     newstr[j] = '\0';
//     puts(newstr);
// }


// WAP to count the occurence of vowels in a string 

// int countvowels(char str[]);

// int main(){
//     char str[] = "HelloWorld";
//     printf("vowels are : %d", countvowels(str));
//     return 0;
// }

// int countvowels(char str[]){
//     int count = 0 ;
//     for(int i=0  ; str[i] != '\0' ; i++){
//         if(str[i]=='a' || str[i]=='e' ||str[i]=='i' ||str[i]=='o' ||str[i]=='u'){
//             count++ ;
//         }
//     }
//     return count ;
// }



// TO check whether the particular character present in string or not 

// void check(char str[], char ch);
// int main(){
//     char str[] = "prathamsingh";
//     char ch ;
//     printf("enter the value for ch : -- ");
//     scanf("%c" , &ch);
//     check(str , ch);
//     return 0;
// }
// void check(char str[] , char ch){
//     for(int i=0 ; str[i] !='\0' ; i++){
//         if(str[i]==ch){
//             printf("present");
//             return ;
//         }
//     }
//     printf("character is not present");
// }





//                                                                STRUCTURE 
// it is a collection of values of different data types 
// syntax --  struct <name>

// struct student{
//     char name[];
//     int roll;
//     float cgpa;
// };

// #include <string.h>
// // user defined 
// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };

// int main(){
//     struct student s1;
//     s1.roll = 13;
//     s1.cgpa = 9.2;
//     // s1.name = "pratham";
//     strcpy(s1.name, "pratham");
//     printf("student name = %s\n", s1.name);
//     printf("student roll no. = %d\n", s1.roll);
//     printf("student cgpa = %f\n", s1.cgpa);
//     return 0;
// }

// structure in memory 
// suppose address of name -- 2010
// since size is 100 so address of roll becomes 2110
// and roll is int with size 4 so address-- 2114
// structure are stored in contiguous memory location

// structure helps t osave us from creating too many variables

//                ARRAY OF STRUCTURES  

// Struct student ECE[100];
// Struct student COE[100];
// Struct student IT[100];

// access 
// IT[0].roll = 200;
// IT[0].cgpa = 9.2;

// #include <string.h>
// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main(){
//     struct student ECE[100];
//     ECE[0].roll = 101;
//     ECE[0].cgpa = 9.2;
//     strcpy(ECE[0].name , "pratham");
//     printf("roll no. is %d\n", ECE[0].roll);
//     printf("cgpa  is %f\n", ECE[0].cgpa);
//     printf("name is  %s\n", ECE[0].name);
// } 


// by initializing
// int main(){
//     struct student s1 = {200 , 9.2 ,"pratham"};
//     printf("student name = %s\n", s1.name);
//     printf("student roll no. = %d\n", s1.roll);
//     printf("student cgpa = %f\n", s1.cgpa);
// }


//               pointers to structure

// struct student s1;
// struct student *ptr;
// ptr =&s1;

// int main(){
//     struct student s1 ={200 , 9.2 , "pratham"};
//     printf("roll no. is %d\n", s1.roll);
//     struct student *ptr = &s1;
//     printf("roll no. is %d\n",(*ptr).roll);
//     printf("roll no. is %d\n", ptr->roll);
//     printf("cgpa is %f\n", ptr->cgpa);
//     printf("name is %s\n", ptr->name);
//     return 0;
// }


// ARROW OPERATOR 
// (*ptr).code  ---->   ptr->code




// #include <string.h>
// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };

// void printinfo(struct student s1);

// int main(){
//     struct student s1 ={200 , 9.2 , "pratham"};
//     printinfo(s1);
//     return 0;
// }

// void printinfo(struct student s1){
//     printf("student information : \n");
//     printf("roll no.  = %d\n", s1.roll);
//     printf("cgpa = %f\n", s1.cgpa);
//     printf("name = %s\n", s1.name);
// }


// typedef keyword  -- used to create alias for data types


// typedef struct computerengineeringstudent{
//     int roll;
//     float cgpa;
//     char name[100];
// } coe;


// int main(){
//     coe s1;
//     s1.roll = 200;
//     s1.cgpa = 9.2;
//     strcpy(s1.name , "pratham");
//     printf("student name %s\n", s1.name);
// }


// ENTER ADDRESS(HOUSE NO. , BLOCK , CITY , STATE ) OF 5 PEOPLE

// struct address{
//     int houseno;
//     int block;
//     char city[100];
//     char state[100];
// };

// void printadd(struct address add);

// int main(){
//     struct address add[5];
//     printf("enter the information for person 1 : --\n");
//     scanf("%d",add[0].houseno);
//     scanf("%d",add[0].block);
//     scanf("%s",add[0].city);
//     scanf("%s",add[0].state);
//     printf("enter the information for person 2 : --\n");
//     scanf("%d",add[1].houseno);
//     scanf("%d",add[1].block);
//     scanf("%s",add[1].city);
//     scanf("%s",add[1].state);
//     printf("enter the information for person 3 : --\n");
//     scanf("%d",add[2].houseno);
//     scanf("%d",add[2].block);
//     scanf("%s",add[2].city);
//     scanf("%s",add[2].state);
//     printf("enter the information for person 4 : --\n");
//     scanf("%d",add[3].houseno);
//     scanf("%d",add[3].block);
//     scanf("%s",add[3].city);
//     scanf("%s",add[3].state);
//     printf("enter the information for person  5: --\n");
//     scanf("%d",add[4].houseno);
//     scanf("%d",add[4].block);
//     scanf("%s",add[4].city);
//     scanf("%s",add[4].state);
//     printadd(add[0]);
//     printadd(add[1]);
//     printadd(add[2]);
//     printadd(add[3]);
//     printadd(add[4]);    
//     return 0;   
// }
// void printadd(struct address add){
//     printf("address is : %d , %d , %s , %s\n", add.houseno, add.block, add.city, add.state); 
// }

// #include <stdio.h>
// int main(){
//     int n;
//     scanf("%d" , &n);
//     int sum =0 , k ;
//     while(n!=0){
//         k=n%10;
//         if(k%2==0){
//             sum+=k;
//         }
//         n=n/10;
//     }
//     printf("%d",sum);
//     return 0;

// }

// algo -2  code -4  , -- use else statement ,  chart -1.5  sub -4 

// conversion of given decimal number into binary , octal , hexadecimal number using user defined functions
// main function
// int main(){
//     int num;
//     printf("enter a decimal number");
//     scanf("%d" , &num);
//     decimaltobinary(num);
//     decimaltooctal(num);
//     decimaltohex(num);
//     return 0;
// }
// // function to convert decimal to binary 
// void decimaltobinary(int n){
//     int binary[32] , i=0 ;
//     while(n>0){
//         binary[i] =n%2;
//         n=n/2;
//         i++;
//     }
//     printf("binary:");
//     for(i=i-1 ; i>=0 ; i--){
//         printf("%d",binary[i]);
//     }
//     printf("\n");
// }
// // function to convert decimal to octal
// void decimaltooctal(int n){
//     int octal[32] , i=0;
//     while (n>0){
//         octal[i] = n % 8;
//         n = n/8;
//         i++;
//     }
//     printf("Octal: ");
//     for(i=i-1; i>= 0; i--){
//         printf("%d", octal[i]);
//     }
//     printf("\n");
// }
// // Function to convert decimal to hexadecimal
// void decimaltohex(int n) {
//     char hex[32];
//     int i = 0, temp;
//     while(n > 0) {
//         temp = n % 16;
//         if(temp < 10){
//             hex[i] = temp + 48;  // ASCII for 0-9
//         }
//         else{
//             hex[i] = temp + 55;  // ASCII for A-F
//         }
//         n = n / 16;
//         i++;
//     }
//     printf("Hexadecimal: ");
//     for(i =i-1 ; i >=0 ; i--){
//         printf("%c", hex[i]);
//     }
//     printf("\n");
// }


//From a given paragraph perform the following using built-in functions: 
// a. Find the total number of words. 
// b. Capitalize the first word of each sentence. 
// c. Replace a given word with another word.
#include <stdio.h>
#include <string.h>
#include <ctype.h>
int main() {
    char para[500], oldWord[50], newWord[50];
    printf("Enter a paragraph:\n");
    fgets(para, sizeof(para), stdin);
    printf("\nTotal number of words = %d\n", countWords(para));
    capitalizeSentences(para);
    printf("\nParagraph after capitalizing sentences:\n%s\n", para);
    printf("Enter the word to replace: ");
    scanf("%s", oldWord);
    printf("Enter the new word: ");
    scanf("%s", newWord);
    replaceWord(para, oldWord, newWord);
    printf("\nParagraph after replacing \"%s\" with \"%s\":\n%s\n", oldWord, newWord, para);
    return 0;
}
int countWords(char *str) {
    int count = 0;
    char copy[500];
    strcpy(copy, str);
    char *word = strtok(copy, " ,.!?;:\n\t");
    while (word != NULL) {
        count++;
        word = strtok(NULL, " ,.!?;:\n\t");
    }
    return count;
}
void capitalizeSentences(char *str) {
    int i = 0;
    // Capitalize first character
    if (islower(str[0]))
        str[0] = toupper(str[0]);
    // Capitalize after '.', '?', '!'
    for (i = 1; str[i] != '\0'; i++) {
        if (str[i] == '.' || str[i] == '?' || str[i] == '!') {
            if (str[i+1] == ' ') {
                if (islower(str[i+2]))
                    str[i+2] = toupper(str[i+2]);
            }
        }
    }
}
void replaceWord(char *str, char *oldWord, char *newWord) {
    char result[500] = "";
    char *pos, temp[500];
    int oldLen = strlen(oldWord);
    while ((pos = strstr(str, oldWord)) != NULL) {
        strcpy(temp, str);
        temp[pos - str] = '\0';
        strcat(result, temp);
        strcat(result, newWord);
        str = pos + oldLen;
    }
    strcat(result, str);
    strcpy(str, result);
}




// #include <stdio.h>
// #include <conio.h>
// #include <stdlib.h>
// struct emp {
//     int empno;
//     char name[10];
//     int bpay;
//     int allow;
//     int ded;
//     int npay;
//     struct emp *next; // Pointer to the next employee node
// };
// // Global variables for simplicity (though local is generally preferred)
// // 'head_ptr' will point to the first node of the list
// // 'current_ptr' will point to the node being processed (for creation and printing)
// struct emp *current_ptr, *head_ptr;
// void main() {
//     int i, n;
//     char answer;
//     int more_data = 1;
//     // Head node creation (Assuming the first node is created before the loop)
//     head_ptr = (struct emp *)malloc(sizeof(struct emp));
//     current_ptr = head_ptr;
//     // Loop to input employee data and build the linked list
//     while (more_data) {
//         printf("\nEnter the employee number : ");
//         scanf("%d", &current_ptr->empno);
//         printf("\nEnter the name : ");
//         scanf("%s", &current_ptr->name);
//         printf("\nEnter the basic pay, allowances & deductions : ");
//         // Note: The original code had a confusing variable/array name 'e[i]' 
//         // which isn't defined or necessary for a linked list implementation
//         scanf("%d %d %d", &current_ptr->bpay, &current_ptr->allow, &current_ptr->ded);
//         // Calculate Net Pay (npay)
//         current_ptr->npay = current_ptr->bpay + current_ptr->allow - current_ptr->ded;
//         printf("Would you like to add another employee? (y/n): ");
//         scanf(" %c", &answer); // Note the space before %c to consume any lingering whitespace
//         if (answer == 'Y' || answer == 'y') {
//             // Allocate memory for the next node and link it
//             current_ptr->next = (struct emp *)malloc(sizeof(struct emp));
//             // Move current_ptr to the new node
//             current_ptr = current_ptr->next;
//         } else {
//             // End of list creation
//             current_ptr->next = NULL;
//             more_data = 0;
//         }
//     }
//     // --- Displaying the Employee Data ---
//     // Reset current_ptr to the start of the list
//     current_ptr = head_ptr; 
//     // Count the number of nodes (n) - *This part is assumed 
//     // to be missing or was in an un-pictured section. 
//     // The loop below requires 'n' which is not calculated or input.*
//     // *A safer way to print a linked list is using a 'while (current_ptr != NULL)' loop.*
//     printf("\n\nEmp. No. \tName \tBpay \tAllow \tDed \tNpay\n");
//     printf("--------------------------------------------------\n");
//     // Print all nodes using a standard linked list traversal
//     while (current_ptr != NULL) {
//         printf("%d \t%s \t\t%d \t%d \t%d \t%d \n", 
//                current_ptr->empno, 
//                current_ptr->name, 
//                current_ptr->bpay, 
//                current_ptr->allow, 
//                current_ptr->ded, 
//                current_ptr->npay);
//         // Move to the next node
//         current_ptr = current_ptr->next;
//         }
//     getch(); // Wait for a key press before exiting (common in conio.h programs)
// }



