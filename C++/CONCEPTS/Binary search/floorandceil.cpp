#include <iostream>
#include <vector>
using namespace std;

// floor -> largest no. in array that is less than equal to x(target value)
// ceil -> smallest no. in array that is greater than equal to x  simply lower bound  


// code for floor
int floor(vector<int> arr , int n , int x){
    int ans = -1;
    int low = 0;
    int high = n-1;
    while(low<=high){
        int mid = (low+high)/2 ;
        if(arr[mid] <= x){
            ans = arr[mid];
            low = mid + 1;
        }
        else{
            high = mid-1;
        }
    }
    return ans;
}

int main(){
    vector<int> vec = {2,5,7,9,11,13,14};
    cout << "floor value :- " << floor(vec , vec.size() , 12);
    return 0;
}