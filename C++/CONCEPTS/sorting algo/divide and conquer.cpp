#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

// merge sort
// time complexity -- O(nlogn)
// space complexity -- O(n) 
// void merge(int arr[] , int si , int ei , int mid){
//     vector<int> temp;
//     int i = si;
//     int j = mid+1;
//     while( i<=mid && j<=ei ){
//         if(arr[i] <= arr[j]){
//             temp.push_back(arr[i++]);
//         } else{
//             temp.push_back(arr[j++]);
//         }
//     }
//     while(i<=mid){
//         temp.push_back(arr[i++]);
//     }
//     while(j<=ei){
//         temp.push_back(arr[j++]);
//     }

//     //  temp vector  --> original array
//     for(int idx = si , x=0 ; idx<=ei ; idx++){
//         arr[idx] = temp[x++];
//     }
// }
// void mergesort(int arr[] , int si , int ei){
//     if(si>=ei){
//         return;
//     }
//     int mid = si + (ei-si)/2;
//     // recursive calls
//     mergesort(arr, si , mid);  // left half
//     mergesort(arr, mid+1 , ei);  // right half
    
//     merge(arr,si,ei,mid); // conquer
// }

// void printarray(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , ";
//     }
//     // cout << endl;
// }
// int main(){
//     int arr[6] = {6,3,7,5,2,4};
//     int n = 6;
//     mergesort(arr,0,n-1);
//     printarray(arr , n);
//     return 0;
// }



// quick sort
// int partition(int arr[] , int si , int ei){
//     int i=si-1;
//     int pivot = arr[ei];
//     for(int j=si ; j<ei ; j++){
//         if(arr[j] <= pivot){
//              i++;
//              swap(arr[i],arr[j]);
//         }
//     }
//     i++;
//     swap(arr[i] , arr[ei]);
//     // pivotindex = i;
//     return i;
// }
// void quicksort(int arr[] , int si , int ei){
//     if(si>=ei){
//         return ;
//     }

//     int pivotidx = partition(arr , si , ei);
//     quicksort(arr , si , pivotidx-1); // left half
//     quicksort(arr , pivotidx+1 , ei); // right half
// }

// void printsort(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , ";
//     }
//     cout << endl;
// }
// int main(){
//     int arr[6] = {6,3,7,5,2,4};
//     int n=6;
//     quicksort(arr , 0 , n-1);
//     printsort(arr , n);
//     return 0;
// }


// search in roated sorted array
// leetcode --- 33 , 81 , 153 , 175 

int search(int arr[] , int si , int ei , int tar){ //O(logn)
    if(si > ei){
        return -1;
    }
    int mid = si + (ei - si)/2;
    if(arr[mid] == tar){
        return mid ;
    }
    if(arr[si] <= arr[mid]){ // L1
        if(arr[si] <= tar && tar <= arr[mid]){
            // left half
            return search(arr,si,mid-1,tar);
        }
        else{
            // right half
            return search(arr,mid+1,ei,tar);
        }
    }
    else{ //L2
        if(arr[mid] <= tar && tar <= arr[ei]){ 
            // right half
            return search(arr,mid+1,ei,tar);
        }
        else{  

            // left half
            return search(arr,si,mid-1,tar);
        }
    }
}
int main(){
    int arr[] = {4,5,6,7,0,1,2};   // roatated sorted array        original array  --- {0,1,2,4,5,6,7} (sorted array)  
    int n = sizeof(arr)/sizeof(int);
    cout << "index is at : --- " << search(arr , 0 , n-1 , 0) << endl;
    return 0;
}
