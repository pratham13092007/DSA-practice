#include <iostream>
using namespace std;

//  for binary search  -> array must be sorted

// iterative search                Time complexity :- O(log n) with base 2
int BinarySearch(int arr[] , int n , int target){
    int low = 0 ;
    int high = n-1;
    while(low <= high){
        int mid = (low+high)/2;
        if(arr[mid] == target){
            return mid;
        }else if(target > arr[mid]){
            low = mid + 1;
        }else{
            high = mid - 1;
        }
    }
    return -1;
} 
int main(){
    int arr[] = {3,4,6,7,9,12,16,17};
    int n = sizeof(arr)/sizeof(int);
    cout << "Target is at index :- " <<  BinarySearch(arr,n,12) << endl;
    return 0;
}