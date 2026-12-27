#include <iostream>
#include <vector>
using namespace std;

int first_occur(vector<int> arr , int n , int x){
    int low = 0 , high = n-1;
    int first = -1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid] == x){
            first = mid;
            high = mid-1;
        }else if(arr[mid] < x){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return first;
}

int last_occur(vector<int> arr , int n , int x){
    int low = 0 , high = n-1;
    int last = -1;
    while(low<=high){
        int mid = (low+high)/2;
        if(arr[mid] == x){
            last = mid;
            low = mid+1;
        }else if(arr[mid] < x){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return last;
}

int main(){
    vector<int> vec = {2,4,6,8,8,8,11,11,13};
    int n = vec.size();
    int target = 11;
    int first = first_occur(vec,n,target);
    int last = last_occur(vec,n,target);
    cout << "Total occurrence :- " << (last-first)+1 << endl;
    return 0;
}