#include <iostream>
#include <vector>
using namespace std;

// lower bound ->  arr[ind] >= x (smallest index whose value is greater and equal to target)
// Time complexity :- O(log n) with base 2
int lower_bound(vector<int> vec , int n , int x){
    int low = 0;
    int high = n-1;
    int ans = n; // if x not present in array it return hypothetical index which is equal to size
    while(low<=high){
        int mid = (low+high)/2;
        if(vec[mid] >= x){
            ans = mid;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }
    return ans;

}
int main(){
    vector<int> vec = {3,5,8,15,19};
    int n = vec.size();
    cout << "lower bound :- " <<  lower_bound(vec,n,15) << endl;
    return 0;
}

