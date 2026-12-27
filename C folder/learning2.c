// PROGRAMES RELATED TO C LANGUAGE 
// 1. prime no. --  individual or series  -- through recursion or through  iteration 
// 2. factorial  -- single or series  -- through recursion or through iteration 
// 3. num --- reverse , sum(even digit/odd digit) -- through iteration and recursion , to print even or odd digits 
// 4. powern of x^n through recursion 
// 5. print a series of no. in ascending or descending 
// 6. armstrong
// 7. fibonacci through both recursion and iteration 
// 8. calculator using if and else 
// 9. check leap year
// 10. throught recursion  series  -- sum of 1 + 1/2 + 1/3 + .......
// array -- traverse , insert , sort , reverse , swap
// string array - palindrome , reverse 
// example and understanding of call by value and call by reference and pointers , recursion 
// about loops --- for , while , do-while 
// understanding  --- switch statement , ternary operator , structure , array , IEEE , conversion , precedency
// understanding -- binary operations -- add, sub , div , multiply , alg;orithm and flowchart , storage classes , operators 
// other related concepts 


#include <stdio.h>
#include <string.h>
#include <stdlib.h>

// int main(){
//     int sumo=0 , sume=0 , i=0 , odd[5] , even[5] , a=-1 , b=-1;
//     for(i=1 ; i<10 ; i++){
//         if(i%2==0){
//             even[++a]=i;
//         }
//         else{
//             odd[++b]=i;
//         }
//     }
//     printf("\n\tEVEN \tODD");
//     for(i=0 ; i<5 ; i++){
//         printf("\n\t %d\t\t%d",even[i],odd[i]);
//         sume=sume+even[i];
//         sumo=sume+odd[i];
//     }
//     printf("\n\t===========================\n");
//     printf("\tAddition: %d %14d",sume , sumo);
//     return 0;
// }



// pointer to structure

// struct student{
//     int roll;
//     float cgpa;
//     char name[100];
// };
// int main(){
//     struct student s1 ={1664,9.2,"pratham"};
//     printf("student roll = %d\n", s1.roll);
//     struct student *ptr = &s1;
//     printf("student roll = %d\n",ptr->roll);
//     printf("student roll = %d\n",(*ptr).roll);  
//     printinfo(s1);
//     return 0;
// }

// // passing structure to the function

// void printinfo(struct student s1){
//     printf("student information: \n");
//     printf("student roll = %d\n", s1.roll);
//     printf("student cgpa = %d\n" ,s1.cgpa);
//     printf("student name = %d\n" , s1.name);
// }



// typedef keyword -- used to create alias for data types

// typedef struct ComputerEngineeringStudent{
//     int roll;
//     float cgpa;
//     char name[100];
// } coe;

// int main(){
//    coe s1;
//    s1.roll = 123;
//    s1.cgpa = 9.5;
//    strcpy(s1.name , "pratham");
//    printf("student name is %s\n" , s1.name);
//    return 0;
// }


// int main(){
//     FILE *fptr;
//     fptr = fopen("NewTest.txt","r");
//     // if ( fptr == NULL ) {
//     //     printf("file doesn't exist\n");
//     // } else {
//     //     fclose(fptr);
//     // }
//     char ch;
//     fscanf(fptr , "%c" , &ch);
//     printf("character = %c\n" , ch);
//     fclose(fptr);
//     return 0;
// }


// int main(){
//     typedef struct books{
//         char name[50];
//         int pages;
//         float price;
//     }book;

//     book arr[5];
//     strcpy(arr[0].name,"power of mind");
//     arr[0].pages = 300;
//     arr[0].price = 174.5;

//     strcpy(arr[1].name,"c language");
//     arr[1].pages = 400;
//     arr[1].price = 345;

//     strcpy(arr[2].name,"html");
//     arr[2].pages = 200;
//     arr[2].price = 434;

//     strcpy(arr[3].name,"fundamental of mechanics");
//     arr[3].pages = 350;
//     arr[3].price = 546.90;

//     strcpy(arr[4].name,"programming in c++");
//     arr[4].pages = 450;
//     arr[4].price = 456;

//     for(int i=0 ; i<5 ; i++){
//         printf("BOOK NAME : %s\n",arr[i].name);
//         printf("BOOK PAGES : %d\n",arr[i].pages);
//         printf("BOOK PRICE : %f\n",arr[i].price);
//     }
//     return 0;
// }


// int main(){
//     int n;
//     printf("enter value for n : --- ");
//     scanf("%d\n",&n);
//     int* ptr = (int*) malloc(n*sizeof(int));
//     int* p = ptr;      // it remain in first place to access the value 
//     for(int i=1 ; i<=n ; i++){
//         scanf("%d\n",&(*ptr));
//         ptr++;
//     }

//     for(int i=1 ; i<=n ; i++){
//         printf("%d\n",(*p));
//         p++;
//     }
// }


// int main(void){
//     FILE* fp;
//     fp=fopen("pratham.txt","r");
//     if(fp==NULL){
//         printf("cannot open the file");
//         return 1;
//     }
//     if(fseek(fp,7,SEEK_SET)!=0){
//         printf("seek");
//         fclose(fp);
//         return 1;
//     }
//     int ch=fgetc(fp);
//     if(ch == EOF){
//         printf("No character at that position (EOF)\n");
//     } else {
//         printf("%c\n", (char)ch);
//     }
//     fclose(fp);
//     return 0;
// }


//                                                     STRING 

int main(){
    char str[] = "pratham singh raghuwanshi";
    int len = strlen(str);
    int i , length;
    while(str[i]!='\0'){
        length++;
        i++;
    }
    printf("size or length of the string through using loop is : ----  %d",length);
    printf("size or length of the string through strlen function is : ----  %d",len);
    return 0;
}