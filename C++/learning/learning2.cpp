#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

//                                                to get ith bit 
// int getithbit(int num , int i){
//     int bitMask = 1 << i ;
//     if(!(num & bitMask)){
//         return 0;
//     }else{
//         return 1;
//     }
// }
// int main(){
//     cout << getithbit(6,2);
//     return 0;
// }

//                                          fibonacci through recursion 
// int fibonacci(int n){
//     if(n==0 | n==1){
//         return n;
//     }
//     return fibonacci(n-1) + fibonacci(n-2);
// }
// int main(){
//     cout << fibonacci(3) << endl;
//     return 0;
// }

//                                   firstoccurence through recursion using vector
// int firstoccur(vector<int> arr , int i , int target){
//     if(i==arr.size()){
//         return -1;
//     }
//     if(arr[i] == target){
//         return i;
//     }
//     return firstoccur(arr , i+1 , target);
// } 
// int main(){
//     vector<int> arr ={1,2,3,3,3,4};
//     cout << firstoccur(arr , 0 , 3) << endl;
//     return 0;
// }

//                                    Lastoccurence through recursion using vector
// int lastoccur(vector<int> arr , int i , int target){
//     if(i==arr.size()){
//         return -1;
//     }
//     int idxfound = lastoccur(arr , i+1 , target);
//     if(idxfound == -1 && arr[i] == target){
//         return i;     
//     }
//     return idxfound;
// } 
// int main(){
//     vector<int> arr ={1,2,3,3,3,4};
//     cout << lastoccur(arr , 0 , 3) << endl;
//     return 0;
// }

//                                            through recursion power x^n
// int pow(int x , int n){
//     if(n==0){
//         return 1;
//     }
//     int halfpow = pow(x , n/2);
//     int halfpowsqr = halfpow * halfpow ;
//     if(n%2 !=0){
//         // odd
//         return x * halfpowsqr;
//     }
//     return halfpowsqr;
// }
// int main(){
//     cout << pow(2,10) << endl;
//     return 0;
// }

//                                tiling problem through recursion 
// int tilingproblem(int n){
//     // base case
//     if(n==0 | n==1){
//         return 1;
//     }
//     // verticle
//     int ans1=tilingproblem(n-1);
//     // horizontal
//     int ans2=tilingproblem(n-2);
//     return ans1+ans2;
// }
// int main(){
//     int n;
//     cout << tilingproblem(4) << endl;
//     return 0;
// }

//                                              printing subarray
// void print(int arr[] , int n){
//     for (int start=0 ; start<n ; start++){
//         for(int end=start ; end<n ; end++){
//             for(int k=start ; k<end; k++){
//                 cout << arr[k] ;
//             }
//             cout << " , ";
//         }
//         cout << endl;
//     }
// }
// int main(){
//     int arr[] ={1,2,3,4,5};
//     int n=sizeof(arr)/sizeof(int);
//     print(arr , n);
//     return 0;
// }

//                                           print max sum in subarray

//           through brut full approach+
//                1st way 

// void maxsum(int arr[] , int n){
//     int maxsum=INT_MIN;
//     for(int start=0 ; start<n ; start++){
//         for(int end=start ; end<n ; end++){
//             int currsum=0;
//             for(int j=start ; j<=end ; j++){
//                 currsum+=arr[j];
//             }
//             cout << currsum << " , ";
//             maxsum=max(maxsum , currsum);
//         }
//     }
//     cout << "maxsum of subarray is " << maxsum << endl;
// }       
// int main(){
//     int arr[]={2,-3,6,-5,4,2};
//     int n=sizeof(arr)/sizeof(int);
//     maxsum(arr , n);
//     return 0;
// }                    

//                2nd way through more optimization 

// void maxsum(int arr[] , int n){
//     int maxsum=INT_MIN;
//     for(int start=0 ; start<n ; start++){
//          int currsum=0;
//         for(int end=start ; end<n ; end++){
//            currsum+=arr[end];
//         }
//         cout << currsum << " , ";
//         maxsum=max(maxsum , currsum);
//         }
//     cout << "maxsum of subarray is " << maxsum << endl; 
// }
// int main(){
//     int arr[]={2,-3,6,-5,4,2};
//     int n=sizeof(arr)/sizeof(int);
//     maxsum(arr , n);
//     return 0;
// }             

//                  KADANE's ALGORITHM 
// void max(int arr[] , int n){
//     int maxsum = INT_MIN;
//     int currsum=0;
//     for(int i=0 ; i<n ; i++){
//         currsum+=arr[i];
//         maxsum=max(maxsum , currsum);
//         if(currsum<0){
//             currsum=0;
//         }
//     }
//     cout << "maximum sum of subarray is : -- "<< maxsum << endl;
// }
// int main(){
//     int arr[] = {2,-3,6,-5,4,2};
//     int n=sizeof(arr)/sizeof(int);
//     max(arr , n);
//     return 0;
// }


//                                                           BEST BUY AND SELL PROBLEM
// void bestbuy(int *prices , int n){
//     int bestbuy[100000];
//     bestbuy[0]=INT_MAX;;
//     for(int i=1 ; i<n ; i++){
//         bestbuy[i]=min(bestbuy[i-1] , prices[i-1]);
//     }
//     int maxprofit=0;
//     for(int i=0 ; i<n ; i++){
//         int currprofit = prices[i] - bestbuy[i];
//         maxprofit = max(maxprofit ,currprofit);
//     }
//     cout << "maxprofit =  " << maxprofit << endl;
// }
// int main(){
//     int prices[] ={7,1,5,3,6,4};
//     int n=sizeof(prices)/sizeof(int);
//     bestbuy(prices , n);
//     return 0;
// }


//                   removing of duplicate characters from the string
// void removeduplicate(string str , string ans , int i , int map[26]){
//     if(i == str.size()){
//         cout << "ans = " << ans << endl;
//         return;
//     }  
//     int mapidx=(int)(str[i] - 'a');
//     if(map[mapidx]){ // duplicate
//         removeduplicate(str,ans,i+1,map);
//     }else{
//         map[mapidx]=true;
//         removeduplicate(str,ans+str[i],i+1,map);
//     }
// }
// int main(){
//     string str="appnaacolllege";
//     string ans="";
//     int map[26]={false};
//     removeduplicate(str,ans,0,map);
//     return 0;
// }


//                  friend's pairing problem
// int friendspairing(int n){
//     if(n==1 | n==2){
//         return n;
//     }
//     return friendspairing(n-1) + (n-1)*friendspairing(n-2);
// }
// int main(){
//     cout << friendspairing(5) << endl;
//     return 0;
// }
















