#include <stdio.h>
#include <string.h>


// int main(){
//     char str[50];
//     // scanf("%[^\n]s",str);
//     fgets(str,"%s",stdin);
//     puts(str);
//     int size=0;
//     int i=0;
//     while(str[i]!="\0"){
//         size++;
//         i++;
//     }
//     printf("%d",size);
//     return 0;
// }

// to reverse the string 

// int main(){
//     char str[50];
//     fgets(str,"%s",stdin);
//     printf("the original string is : --- %s",str);
//     // for reversing 
//     // char temp;
//     // int i=0;
//     // int n=0; 
//     // while(str[i]!='\0'){
//     //     n++;
//     //     i++;
//     // }
//     int n=strlen(str);
//     // for(int k=0,j=n-1; k<=j ; k++,j--){
//     //     char temp=str[k];
//     //     str[k]=str[j];
//     //     str[j]=temp;
//     // }
//     int start=0;
//     int end=n-1;
//     while(start<end){
//         char temp=str[start];
//         str[start]=str[end];
//         str[end]=temp;
//         start++;
//         end--;
//     }
//     puts(str);
//     return 0;
// }

// int main(){
//     char str[] = "pratham singh";
//     printf("%p\n",&str[0]);
//     printf("%p",str);
//     return 0;
// }


// int main(){
//     char str[]="pratham singh";
//     char* ptr = str;
//     int i=0;
//     while(*ptr!='\0'){
//         printf("%c",*ptr);
//         ptr++;
//         i++;
//     }
//     return 0;
// }


// int main(){
//     char* ptr="pratham singh";
//     printf("%s\n",ptr);
//     // printf("%c",ptr);
//     printf("%c\n",*ptr);
//     // printf("%s",*ptr);
//     return 0;
// }


