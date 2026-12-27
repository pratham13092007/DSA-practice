#include <iostream>
using namespace std;

//  for binary search  -> array must be sorted

// Recursive search             Time complexity :- O(log n) with base 2   
int BinarySearch(int arr[] , int low , int high , int target){
    while(low <= high){
        int mid = (low+high)/2;
        if(arr[mid] == target){
            return mid;
        }else if(target > arr[mid]){
            return BinarySearch(arr,mid+1,high,target);
        }else{
            return BinarySearch(arr,low,mid-1,target);
        }
    }
    return -1;
} 

int main(){
    int arr[] = {3,4,6,7,9,12,16,17};
    int n = sizeof(arr)/sizeof(int);
    cout << "Target is at index :- " << BinarySearch(arr,0,n-1,9) << endl;
    return 0;
}