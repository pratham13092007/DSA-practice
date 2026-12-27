#include <iostream>
using namespace std;


//                           revision of sorting algorithms 
//         bubble sort
void bubblesort(int arr[] , int n){
    for(int i=0 ; i<n ; i++){
        bool isSwap=false; 
        for(int j=0 ; j<n-i-1 ; j++){       // time complexity --- O(n^2)
            if(arr[j]>arr[j+1]){
               swap(arr[j],arr[j+1]); 
               isSwap = true;
            }
        }
        if(!isSwap){
            return;
        }
    }
}

void selectionsort(int arr[] , int n){
    for(int i=0 ; i<n ; i++){
        int smallestindex = i;
        for(int j=i+1 ; j<n ; j++){
            if(arr[j]<arr[smallestindex]){
                smallestindex = j;
            }
        }
        swap(arr[i] , arr[smallestindex]);
    }
}


void insertionsort(int arr[] , int n){
    for(int i=1 ; i<n ; i++){
        int curr = arr[i];
        int prev = i-1;
        while(prev>=0 && arr[prev] > curr){
            arr[prev+1] = arr[prev];
            prev--;
        }
        arr[prev+1] = curr;
    }
}

void insertionsort2(int arr[] , int n){
    for(int i=1 ; i<n ; i++){
        int key = arr[i];
        int j = i-1 ;
        while(j>=0 && arr[j] > key){
            arr[j+1] = arr[j];
            j--;
        }
        arr[j+1] = key;
    }
}
void printsort(int arr[],int n){
    for(int i=0 ; i<n ; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}
int main(){
    int arr[] = {5,4,1,3,2};
    int n = sizeof(arr)/sizeof(int);
    printsort(arr,n);
    // bubblesort(arr,n);
    // printsort(arr,n);
    // selectionsort(arr,n);
    // printsort(arr,n);
    // insertionsort(arr,n);
    printsort(arr,n);
    return 0;
}





