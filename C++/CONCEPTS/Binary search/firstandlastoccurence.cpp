#include <iostream>
#include <vector>
using namespace std;

// first and last occurence of x that may be we called target value 

// approach -> 1. Brute force (accesing each element)
//             2. Through concept of lower and upper bound
//             3. without concept of lower and upper bound 

// APPROCH 2
int upper_bound(vector<int> vec , int n , int x){
    int low = 0;
    int high = n-1;
    int ans = n; // if x not present in array it return hypothetical index which is equal to size
    while(low<=high){
        int mid = (low+high)/2;
        if(vec[mid] > x){
            ans = mid;
            high = mid-1;
        }else{
            low = mid+1;
        }
    }
    return ans;
}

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

pair<int,int> firstandlast(vector<int> vec , int n , int x){
    int lb = lower_bound(vec,n,x);
    if(lb == n || vec[lb]!=x){
        return {-1,-1};
    }
    return {lb , upper_bound(vec,n,x)-1};
}

// APPROCH 3

// for first occurrence 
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

// for last occurrence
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
    vector<int> vec = {2,4,6,8,8,8,11,13};
    int n = vec.size();
    int target = 8;
    pair<int,int> ans = firstandlast(vec,n,target);
    cout << "First occurrence :- " << ans.first << endl;
    cout << "Last occurrence :- " << ans.second << endl;
    cout << "first occurrence :- " << first_occur(vec,n,target) << endl;
    cout << "Last occurrence :- " << last_occur(vec,n,target) << endl;
    return 0;
}

