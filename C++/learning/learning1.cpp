#include<iostream>
#include <string>
#include <climits>
#include <vector>
#include <algorithm>
using namespace std ;

// void changeA(int *ptr){
//     *ptr=20;
//     cout<< *ptr << endl;
// }

// int main(){
//     int a= 10;
//     changeA(&a);
//     cout<<a<<endl;
//     return 0;
// }

// int main(){
//     int x = 10 ;
//     int *ptr = &x ; // ptr is a pointer that store address of x if we print onl ptr but it give value if we print *ptr
//     int y = 25 ;
//     *ptr = y ; // here we are changing value of x by dereferencing pointer ptr
//     cout << *ptr << *(&x) << *(&y)<< endl ;
//     // int a = 10 ;
//     // cout << --a << a-- << endl ; // it will print 9 9 because in --a it will first decrement and then print but in a-- it will first print and then decrement
//     return 0 ;



// { functions } --- block of code perform specific task


// a<<b = a*2^b      a left shift b
// 5<<3 ----  101000 --->  40   how 40 ? ---    5*2^3  = 5*8 = 40 
// in left shift we have to put zeros according to digit present on right side , in right after binary digit of decimal number 


// a>>b = a/2^b      a right shift b
// 10>>1 ---- 1010 , 0 will remove  new no.-- 101 = 5  h0w 5 ?  10/2^1 = 10/2 = 5
// in right shift we have to remove 10 or 0 form right to left according to the number present in right in the expression 
// 15>>2  = 15/2^2  = 15/4 = 3     or  1111  remove two 1 from right, remain --11  which is 3


// pointers in c++ and dereferensing

// int main(){
    //  int marks = 10;
    //  int *ptr = &marks;
    // cout << ptr; print address where value of marks stored 
    // cout << *ptr;  print exact value of marks 
    // *ptr = 20;
    // cout << ptr << endl ;
    // cout << *ptr << endl ;
    // cout << &ptr << endl ;
    // int **ptr2 = &(ptr) ; //address of pointer stored in another pointer called ptr2
    // cout << ptr2 << endl ;
    // cout << *(*ptr2) << endl ;


    // int marks=10;
    // int &markscopy = marks;
    // cout << marks << endl ;
    // cout << markscopy << endl ;
    // cout << &marks << endl ;
    // cout << &markscopy << endl ;
    // markscopy =20 ;
    // cout << markscopy << endl ;
    // cout << &markscopy << endl ;
    // cout << marks << endl ;
// }

    // program related  to swaping of two variables 
    // void swap(int a , int b){  // by value 
    //     cout << a << b ;
    //     int temp = a ;
    //     a=b;
    //     b = temp ;
    //     cout << a << b ;
        
    //                              output --- 10 20 20 10 10 20 
    // int main(){
    //     int p=10 , q=20 ;
    //     swap(p ,q) ;
    //     cout << p << q ;
    //     return 0 ;
    // }
    // void swap(int &a , int &b){  // by alias means reference variable 
    //     cout << a << b ;
    //     int temp = a ; // p=&a   q=&b 
    //     a=b;
    //     b = temp ;
    //     cout << a << b ;
                                 //    output --- 10 20 20 10 20 10 
    // }
    // int main(){
    //     int p=10 , q=20 ;
    //     swap(p ,q) ;
    //     cout << p << q ;
    //     return 0 ;
    // }
    


// in c++  we have three types of variable 
// 1. data variable -- store data 
// 2. pointer variable -- store address
// 3. reference variable 


// ARRAY 

// ARRAY is a  data structure (forward/backward)
// contiguous memory allocation
// advantages --- 1. indexing(random access)  
// disadvantage ----  1.fixed/statigic size   2.fragmentation


// array creation --- int arr[5];

// int main(){
    // int arr[5];
    // cout << arr << endl;      
    // cout << arr+1 << endl;
    // cout << arr[0] << endl;  // garbage value 
    // cout << arr[1] << endl;  // garbage value
    


// void modify(int *a, int n){
//     a[0] = 999;         // changes main's array element 0
// }

// int main(){
//     int arr[] = {1,2,3};
//     int n = sizeof(arr) / sizeof(arr[0]); // correct way
//     modify(arr, n);
//     cout << arr[0] << endl; // prints 999
// }    





// void swap(int arr[]){ 
//         cout << arr[0] << " " << arr[1] << " " ; 
//         int temp = arr[0] ;  
//         arr[0]=arr[1] ;
//         arr[1]=temp ;
//         cout << arr[0] << " " << arr[1] << " " ; 
//     }                         
// int main(){
//     int data[] = {10 , 20} ;
//     swap(data) ;
//     cout << data[0] << " " <<data[1] << " " ;
// }




                                                           // PRINTING SUBARRAY
// void printsubarray(int *arr , int n){
//     for(int start=0 ; start<n ; start++){
//         for(int end=start ; end<n ; end++){
//             cout << "(" << start << " ," << end << ")" ;
//         }
//         cout << endl ;
//     }
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n=6 ;
//     printsubarray(arr , n);
//     return 0;
// }


                                                             // PRINTING SUBARRAY
// void printsubarray(int *arr , int n){
//     for(int start=0 ; start<n ; start++){
//         for(int end=start ; end<n ; end++){
//             // cout << "(" << start << " ," << end << ")" ;
//             for(int i=start ; i<=end ; i++){
//                 cout << arr[i];
//             }
//             cout << ", ";
//         }
//         cout << endl ;
//     }
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n=5 ;
//     printsubarray(arr , n);
//     return 0;
// }


                                              // brute force approch -- helps to find max subarray sum
// #include <climits>    // for INT_MIN
// #include <algorithm>  // for max
// void printmaxsum(int *arr, int n){
//     int maxsum = INT_MIN;
//     for(int start=0 ; start<n ; start++){
//         for(int end=start ; end<n ; end++){
//             int currsum = 0;
//             for(int i=start ; i<=end ; i++){
//                 currsum+=arr[i];
//             }
//             cout << currsum << " , ";
//             maxsum=max(maxsum , currsum);
//         }
//         cout << endl ;
//     }
//     cout << "maximum subarray sum is :--- " << maxsum << endl;
// }
// int main(){
//     int arr[]={2,-3,6,-5,4,2};
//     int n= sizeof(arr)/sizeof(int);
//     printmaxsum(arr , n);
//     return 0;
// }


                                                   // THROUGH MORE OPTIMIZATION
// #include <climits>    // for INT_MIN
// #include <algorithm>  // for max
// void printmaxsum(int *arr, int n){
//     int maxsum = INT_MIN;
//     for(int start=0 ; start<n ; start++){
//         int currsum = 0;
//         for(int end=start ; end<n ; end++){           
//             currsum+=arr[end];
//             maxsum=max(maxsum , currsum);
//         }
//     }
//     cout << "maximum subarray sum is :--- " << maxsum << endl;
// }
// int main(){
//     int arr[]={2,-3,6,-5,4,2};
//     int n= sizeof(arr)/sizeof(int);
//     printmaxsum(arr , n);
//     return 0;
// }


                                                  // THROUGH KADANE'S ALGORITHM
// KADANE'S Algorithm(DP) -- simplest way to find the max sum subarray
// #include <climits>
// #include <algorithm>
// void printmaxsum(int *arr, int n){
//     int maxsum = INT_MIN;
//     int currsum = 0;
//     for(int i=0 ; i<n ; i++){
//         currsum+=arr[i];
//         maxsum=max(maxsum,currsum);
//         if(currsum < 0){
//             currsum = 0;
//         }
//     }
//     cout <<"value of max sum subarray is : --- " << maxsum << endl ;
// }
// int main(){
//     int arr[]={2,-3,6,-5,4,2};
//     int n = sizeof(arr)/sizeof(int);
//     printmaxsum(arr , n);
//     return 0;
// }


//                                                      BEST SELL AND BUY -- PROFIT
// #include <iostream>
// #include <algorithm>
// #include <climits>
// using namespace std;
// void maxprofit(int *prices , int n){
//     int bestbuy[100000];  // from the leetcode -- given
//     bestbuy[0] = INT_MAX;
//     for(int i=1 ; i<n ; i++){
//         bestbuy[i] = min(bestbuy[i-1],prices[i-1]);
//         // cout << bestbuy[i] << " , ";
//     }
//     int maxprofit = 0;
//     for(int i=0 ; i<n ; i++){
//         int currprofit = prices[i]-bestbuy[i];
//         maxprofit = max(maxprofit,currprofit);
//     }
//     // time complexity -- o(n + n) = o(2n) = o(n)
//     cout << "max profit =" << maxprofit << endl;
// }
// int main(){
//     int prices[6]={7,1,5,3,6,4};
//     int n = sizeof(prices)/sizeof(int);
//     maxprofit(prices , n);
//     return 0;
// }

//                                                   TRAPPING RAIN WATER 
// #include <iostream>
// #include <climits>
// #include <algorithm>
// using namespace std;
// int trap(int *heights , int n){
//     int leftmax[20000];
//     int rightmax[20000];
//     rightmax[n-1] = heights[n-1];   // initialize rightmax of 0 with heights of n-1  i.e  heights[6] -- 5
//     leftmax[0] = heights[0];        // initialize leftmax with heights[0] which is 4  
//     for(int i=1 ; i<n ; i++){       // loop help to find the left most max values 
//         leftmax[i] = max(leftmax[i-1],heights[i-1]);
//         cout << leftmax[i] << " , " ;
//     }
//     cout << endl ;
//     for(int i=n-2 ; i >=0 ; i--){   // loop help to find the right most lesft vslues 
//         rightmax[i] = max(rightmax[i+1] , heights[i+1]);
//         cout << rightmax[i] << " , " ;
//     }
//     cout << endl;
//     int watertrapped = 0;
//     for(int i=0 ; i<n ; i++){
//         int currwater = min(leftmax[i],rightmax[i]) - heights[i];
//         if(currwater > 0){
//             watertrapped += currwater ;
//         }
//     }
//     cout << "water trapped :--- " << watertrapped << endl ;  
//     return watertrapped; 
//     // time complexity -- O(n+n+n) = O(3n) = O(n)
// }
// int main(){
//     int heights[7]={4,2,0,6,3,2,5};
//     int n = sizeof(heights)/sizeof(int);
//     trap(heights , n);
//     return 0;
// }


//                                                       BUBBLE SORT ARRAY
// void printsort(int arr[] , int n){ 
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " ," ;
//     }
// }
// void bubblesort(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         for(int j=0 ; j<n-i-1 ; j++){
//             if(arr[j] > arr[j+1]){  // by changing sigh only array arrange in both ascending and descending
//                 swap(arr[j] , arr[j+1]);
//             }          
//         }
//     }
//     printsort(arr , n);
// }
// int main(){
//     int arr[5] = {5,4,1,3,2};
//     int n = sizeof(arr)/sizeof(int);
//     bubblesort(arr , n);
//     return 0;
// }



//                                                  SELECTION SORT ARRAY
// void printsort(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , " ;
//     }
// }
// void selectionsort(int arr[] , int n){
//     for(int i=0 ; i< n-1 ; i++){
//         int minidx = i;
//         for(int j=i+1 ; j<n ; j++){
//             if(arr[j] > arr[minidx]){
//                 minidx = j;
//             }      
//             swap(arr[j] , arr[minidx]);
//         }
//     }
//     printsort(arr , n);
// }
// int main(){
//     int arr[] = {5,4,1,3,2};
//     int n = sizeof(arr)/sizeof(int);
//     selectionsort(arr , n);
//     return 0;
// }

// dry run
// Initial: [5, 4, 1, 3, 2]

// i = 0, minidx = 0

// j = 1: arr[1]=4 > arr[0]=5? no → swap(arr[1],arr[0]) → swap 4 & 5
// array → [4, 5, 1, 3, 2]
// j = 2: arr[2]=1 > arr[0]=4? no → swap(arr[2],arr[0]) → swap 1 & 4
// array → [1, 5, 4, 3, 2]
// j = 3: arr[3]=3 > arr[0]=1? yes → minidx = 3 → swap(arr[3],arr[3]) (no-op)
// array → [1, 5, 4, 3, 2]
// j = 4: arr[4]=2 > arr[3]=3? no → swap(arr[4],arr[3]) → swap 2 & 3
// array → [1, 5, 4, 2, 3]
// After i=0: [1, 5, 4, 2, 3]

// i = 1, minidx = 1

// j = 2: arr[2]=4 > arr[1]=5? no → swap(arr[2],arr[1]) → swap 4 & 5
// array → [1, 4, 5, 2, 3]
// j = 3: arr[3]=2 > arr[1]=4? no → swap(arr[3],arr[1]) → swap 2 & 4
// array → [1, 2, 5, 4, 3]
// j = 4: arr[4]=3 > arr[1]=2? yes → minidx = 4 → swap(arr[4],arr[4]) (no-op)
// array → [1, 2, 5, 4, 3]
// After i=1: [1, 2, 5, 4, 3]

// i = 2, minidx = 2

// j = 3: arr[3]=4 > arr[2]=5? no → swap(arr[3],arr[2]) → swap 4 & 5
// array → [1, 2, 4, 5, 3]
// j = 4: arr[4]=3 > arr[2]=4? no → swap(arr[4],arr[2]) → swap 3 & 4
// array → [1, 2, 3, 5, 4]
// After i=2: [1, 2, 3, 5, 4]

// i = 3, minidx = 3

// j = 4: arr[4]=4 > arr[3]=5? no → swap(arr[4],arr[3]) → swap 4 & 5
// array → [1, 2, 3, 4, 5]
// After i=3: [1, 2, 3, 4, 5]

// Final printed output from printsort:
// 1 , 2 , 3 , 4 , 5 ,



//                                                input and output in 2d array
// int main(){
//     int arr[3][4];
//     int n=3 , m=4 ;
//     // input 
//     for(int i=0 ; i<n ; i++){
//         for(int j=0 ; j<m ; j++){
//             cin >> arr[i][j];
//         }
//     }
//     // output
//     for(int i=0 ; i<n ; i++){
//         for(int j=0 ; j<m ; j++){
//             cout << arr[i][j] << " , ";
//         }
//         cout << endl;
//     } 
//     return 0;
// }



//                                                     SPIRAL MATRIX
// void spiralmatrix(int matrix[][4] , int n , int m){
//     int srow=0 , scol=0;
//     int erow=n-1 , ecol=m-1;
//     while(srow <= erow && scol<=ecol ){
//         // top 
//         for(int j=scol ; j<=ecol ; j++){
//             cout << matrix[srow][j] << " ";
//         }
//         // right 
//         for(int i=srow+1 ; i<=erow ; i++){
//             cout << matrix[i][ecol] << " ";
//         }
//         // bottom
//         for(int j=ecol-1 ; j>=scol ; j--){
//             if(srow == erow){ // middle
//                 break; 
//             }
//             cout << matrix[erow][j] << " ";
//         }
//         // left
//         for(int i=erow-1 ; i>=srow+1 ; i--){
//             if(scol == ecol){
//                 break ;
//             }
//             cout << matrix[i][scol] << " "; 
//         }
//         srow++ ; scol++ ;
//         erow-- ; ecol-- ;
//     }
//     cout << endl; 
// }
// int main(){
//     int matrix[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
//     spiralmatrix(matrix , 4 , 4);
//     return 0;
// }




//                                                          diagonal sum
// int diagonalsum(int matrix[][4] , int n){
    // int sum =0;
    // // time complexity - 0(n^2)
    // for(int i=0 ; i<n ; i++){
    //     for(int j=0 ; j<n ;j++){
    //         if(i==j){
    //             sum+=matrix[i][j];
    //         }
    //         else if(j==n-i-1){
    //             sum+=matrix[i][j];
    //         }
    //     }
    // }
//     // time complexity -- O(n)
//     for(int i=0 ; i<n ; i++){
//         sum+=matrix[i][i]; // primary diagonal
//         if(i!=n-i-1){      // secondary diagonal
//             sum+=matrix[i][i];
//         }
//     }
//     cout << "sum = " << sum ;
// }
// int main(){
//     int matrix[4][4] = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
//     diagonalsum(matrix , 4);
//     return 0;
// }




                                                         //reverse of array
// void printcopyarray(int *arr , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , ";
//     }
// }
// void reverse(int *arr , int n){
//     int copyarray[n];
//     for(int i=0 ; i<n ; i++){
//         int e=n-i-1;
//         copyarray[i] = arr[e];
//     }
//     for(int i=0 ; i<n ; i++){
//         arr[i] = copyarray[i];
//     }
//     printcopyarray(arr , n);
// }
// int main(){
//     int arr[] = {1,2,3,4};
//     int n = sizeof(arr)/sizeof(int);
//     reverse(arr , n); 
//     return 0;
// }



//                              binary search in array for key in sorted array
//int binarysearch(int *arr , int n , int key){
//     int start=0 , end = n-1 ;
//     while(start<=n){
//          int mid=(start + end)/2;
//          if(arr[mid] == key){
//             return mid ;
//          }
//          else if(arr[mid] < key){  // 2nd half
//              start = mid + 1;
//          }
//          else{
//             // first half
//              end = mid-1;
//          }
//     }
//     return -1;
// }  
// int main(){
//     int arr[] = {2,4,8,10,12,14,16};
//     int n = sizeof(arr)/sizeof(int);
//     cout << binarysearch(arr , n , 14) << endl ;
//     return 0;
// }                                         
// Dry run for arr = {2,4,8,10,12,14,16}, n=7, key=12:
// start=0, end=6 → mid=(0+6)/2 = 3 → arr[3]=10 < 12 → move to right half → start = mid+1 = 4
// start=4, end=6 → mid=(4+6)/2 = 5 → arr[5]=14 > 12 → move to left half → end = mid-1 = 4
// start=4, end=4 → mid=(4+4)/2 = 4 → arr[4]=12 → match → function returns 4
// Dry run (arr = {2,4,8,10,12,14,16}, n = 7, key = 14):
// Initialize: start = 0, end = 6
// Iteration 1:
// mid = (start + end) / 2 = (0 + 6) / 2 = 3
// arr[mid] = arr[3] = 10
// 10 < 14 → move right: start = mid + 1 = 4
// Iteration 2:
// start = 4, end = 6
// mid = (4 + 6) / 2 = 5
// arr[mid] = arr[5] = 14
// 14 == 14 → found, return mid = 5



//                                       search in sorted matrix                
// bool search(int mat[][4] , int n , int m , int key){
//     int i=0 , j=n-1;
//     while(i<n , j>=0){
//         if(mat[i][j]==key){
//             cout << "found at cell (" << i << "," << j << ")\n";
//             return true;
//         }
//         else if(mat[i][j] > key){
//             // left
//             j-- ;
//         } else{
//             // down
//             i++;
//         }
//     }
//     cout << "key not found\n";
//     return false;
// }
// int main(){
//     int matrix[4][4] = {{10,20,30,40},
//                         {15,25,35,45},
//                         {27,29,37,48},
//                         {32,33,39,50}};
//     int n=4 , m=4;
//     search(matrix , 4, 4 ,32);
//     return 0;
// }


//                                    CONVERT  ELEMENTS OF CHAR ARRAY IN UPPER CASE
// #include <string.h>
// void tupper(char word[] , int n){
//     for(int i=0 ; i<n ; i++){
//         char ch = word[i];
//         if(ch>='A' && ch<='Z'){
//             continue;
//         }
//         else{
//             word[i] = ch-'a' + 'A';
//         }
//     }
// }
// int main(){
//     char word[] = "ApPle";
//     tupper(word , strlen(word));
//     cout << word << endl;
//     return 0;
// }


//                                        DRY RUN 
// Initial word: 'A' 'p' 'P' 'l' 'e'   (string "ApPle")

// i=0: ch = 'A'
//   check: 'A' >= 'A' && 'A' <= 'Z' -> true → continue (no change)
//   word: A p P l e

// i=1: ch = 'p'
//   check: 'p' between 'A' and 'Z'? false
//   convert: 'p' - 'a' + 'A' -> (112 - 97 + 65) = 80 -> 'P'
//   word becomes: A P P l e

// i=2: ch = 'P'
//   check uppercase? true → continue
//   word: A P P l e

// i=3: ch = 'l'
//   not uppercase → convert: 'l' -> 'L'
//   word becomes: A P P L e

// i=4: ch = 'e'
//   not uppercase → convert: 'e' -> 'E'
//   final word: A P P L E


                            // reverse a char array
// #include <string.h>
// void reverse(char *word , int n){
//     int start = 0 , end = n-1;
//     while(start<end){
//         swap(word[start] , word[end]);
//         start++;
//         end--;
//     }
// }
// int main(){
//     char word[] = "pratham";
//     int n=strlen(word);
//     reverse(word , n);
//     cout << word << endl;
//     return 0;
// }

                              // valid palindrome
// #include <string.h>
// bool palindrome(char word[], int n){
//     int start=0 , end=n-1;
//     while(start<end){
//         if(word[start++]!=word[end--]){
//             cout << "not valid palindrome\n";
//             return false;
//         }
//     }
//     cout << "valid palindrome\n";
//     return true;
// }
// int main(){
//     char word[] = "racecar";
//     int n=strlen(word);
//     palindrome(word , n);
//     return 0;
// }

                                    //  STRINGS
// #include <string>
// int main(){
//     // string str = "hello";
//     // cout << str << endl;
//     // string str;
//     // getline(cin , str , '$');
//     // cout << str << endl;
//     string str="i love coding in c++ & c++ and python" ;
//     // // for(int i=0 ; i<str.length() ; i++){ // dot operator
//     // //      cout << str[i] << "-" ;
//     // // }
//     // // cout << "\n";
//     // for(char ch:str){
//     //     cout << ch << " , ";
//     // }
//     // cout << endl;
//     // return 0;
//     // cout << str.length() << endl;
//     // cout << str[4] << endl;
//     // cout << str.at(3) << endl;
//     // cout << str.find("c++") << endl; // give index of first occurence
//     // cout << str.find("c++" , 25) << endl;  // return -1 if word does not exist 
//     return 0;
// }

                               //  VALID ANAGRAM 
// bool isanagram(string str1 , string str2){
//     if(str1.length() != str2.length()){
//         cout << "not valid anagrams\n";
//         return false;
//     }
//     int count[26] = {0};
//     for(int i=0 ; i<str1.length() ; i++){
//         int idx = str1[i] - 'a';
//         count[idx]++;
//     }
//     for(int i=0 ; i<str2.length() ; i++){
//         int idx = str2[idx] - 'a';
//         if(count[idx] == 0){
//             cout << "not valid anagrams\n";
//             return false;
//         }
//         count[idx]--;
//     }
//     cout << "valid anagrams\n";
//     return true ;
// }
// int main(){
//     string str1 ="anagram";
//     string str2 ="nagaram";
//     isanagram(str1 , str2);
//     return 0;
// }

                  // lowercase vowel occurred in string by user
// int count(string str , int length){
//     int count=0;
//     for(int i=0 ; i<length ; i++){
//         if(str[i]=='a' || str[i]=='e'|| str[i]=='i' || str[i]=='o' || str[i]=='u'){
//             count++;
//         }
//     }
//     cout << "occurence of lowercase vowel in string is :---  " << count << endl;
// }
// int main(){
//     string str ;
//     getline(cin , str);
//     int length = str.length();
//     count(str , length );
//     return 0;
// }


// using sorting algorithm to sort arrray in descending order 

// 1. BUBBLE  SORT
// void printsort(int arr[] , int n){ 
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " ," ;
//     }
// }
// void bubblesort(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         for(int j=0 ; j<n-i-1 ; j++){
//             if(arr[j] < arr[j+1]){  // by changing sigh only array arrange in both ascending and descending
//                 swap(arr[j] , arr[j+1]);
//             }          
//         }
//     }
//     printsort(arr , n);
// }
// int main(){
//     int arr[10] = {3,6,2,1,8,7,4,5,3,1};
//     int n = sizeof(arr)/sizeof(int);
//     bubblesort(arr , n);
//     return 0;
// }

// 2. SELECTION SORT
// void printsort(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , " ;
//     }
// }
// void selectionsort(int arr[] , int n){
//     for(int i=0 ; i< n-1 ; ++i){
//         int minidx = i;
//         for(int j=i+1 ; j<n ; ++j){
//             if(arr[j] > arr[minidx]){
//                 minidx = j;
//             }     
//             if(minidx !=i) {
//             swap(arr[i] , arr[minidx]);
//             }
//         }
//     }
//     printsort(arr , n);
// }
// int main(){
//     int arr[10] = {3,6,2,1,8,7,4,5,3,1};
//     int n = sizeof(arr)/sizeof(int);
//     selectionsort(arr , n);
//     return 0;
// }


//            we can allocate new memory by the use of new keyword
// int main(){
//     int row , column;
//     cout << "enter rows : " ;
//     cin >> row ;
//     cout << "enter columns :  ";
//     cin >> column;
//     int* *matrix = new int*[row];
//     for(int i=0 ; i<row ; i++){
//         matrix[i] = new int[column];
//     }
//     // data store
//     int x=1;
//     for(int i=0 ; i<row ; i++){
//         for(int j=0 ; j<column ; j++){
//             matrix[i][j] = x++;
//             cout << matrix[i][j] << " ";
//         }
//         cout << endl;
//     }
//     return 0;
// }


//                                     vectors
// int main(){
//     vector<int> vec1 = {1,2,3,4};
//     cout << vec1.size() << "\n";
//     for(int i=0 ; i<vec1.size() ; i++){
//         cout << vec1[i] << " , ";     // vec[i] = *(vec + i)
//     } 
//     return 0;
// }
// size -- no. of element present in the vector 
// capacity -- max. no. of element  that can be added to the vector 
// int main(){
//     vector<int> vec = {1,2,3,4};
//     cout << "size : " << vec.size() << endl;
//     cout << "capacity : " << vec.capacity() << endl;
//     vec.push_back(5);
//     cout << "size : " << vec.size() << endl;
//     cout << "capacity : " << vec.capacity() << endl;
//     vec.pop_back();
//     cout << "size : " << vec.size() << endl;
//     cout << "capacity : " << vec.capacity() << endl;
//     return 0;    
// }

//                                     PAIR SUM 
// vector<int> pairsum(vector<int> arr , int target){
//     int st=0 ; 
//     int end=arr.size()-1;
//     int currsum=0;
//     vector<int> ans;
//     while(st<end){
//         int currsum = arr[st] + arr[end];
//         if(currsum == target){
//             ans.push_back(st);
//             ans.push_back(end);
//             return {st , end};
//         }else if (currsum > target){
//             end--;
//         }
//         else{
//             st++;
//         }
//     }
//     return ans;
// }
// int main(){
//     vector<int> vec = {2,7,11,15};
//     int target = 9;
//     vector<int> ans = pairsum(vec ,target);
//     cout << ans[0]  << " , " << ans[1] << endl;
//     return 0;
// }


//                                     2D VECTOR
// int main(){
//     vector <vector<int>> matrix ={{1,2,3},{4,5,6},{7,8,9}};
//     for(int i=0 ; i<matrix.size() ; i++){
//         for(int j=0 ; j<matrix[i].size() ; j++){
//             cout << matrix[i][j] << " , ";
//         }
//         cout << endl ;
//     }
//     return 0;
// }



