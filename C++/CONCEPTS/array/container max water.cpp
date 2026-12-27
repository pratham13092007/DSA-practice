#include <iostream>
#include <vector>
#include <algorithm>
#include <climits>
using namespace std;


// basic approach / brute force 
int maxarea(int height[] , int n ){
    int maxwater = 0;
    for(int i=0 ; i<n ; i++){
        for(int j=i+1 ; j<n ; j++){
            int width = j-i;
            int ht = min(height[i] , height[j]);
            int currwater = width * ht;
            maxwater = max(maxwater , currwater);
        }
    }
    return maxwater;
}

int main(){
    int arr[] = {1,2,3,4,5,6,7,8};
    int n = sizeof(arr)/sizeof(int);
    cout << "maximum water container with water " << maxarea(arr , n);
    return 0;
}