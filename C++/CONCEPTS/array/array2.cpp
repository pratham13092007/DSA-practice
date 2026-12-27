#include <bits/stdc++.h>
using namespace std;

// subarray
void SubArray(vector<int> vec , int n){
    for(int start=0 ; start<n ; start++){
        for(int end=start ; end<n ; end++){
            for(int i=start ; i<=end ; i++ ){
                cout << vec[i] << "";
            }
            cout << " ";
        }
        cout << endl;
    }
}

// max subarray sum
// 1. brute force approach
void MaxSum(vector<int> vec , int n){
    int maxsum = INT_MIN;
    for(int start=0 ; start<n ; start++){
        for(int end=start ; end<n ; end++){
            int currsum = 0;
            for(int i=start ; i<=end ; i++ ){
                currsum += vec[i];
            }
            // cout << currsum << ",";
            maxsum = max(maxsum , currsum);
        }
        cout << endl;
    }
    cout << "Maximum Subarray sum :- " << maxsum << endl;
}
// 2. optimised
void MaxSum2(vector<int> vec , int n){
    int maxsum = INT_MIN;
    for(int start=0 ; start<n ; start++){
        int currsum = 0;
        for(int end=start ; end<n ; end++){
            currsum+=vec[end];
            maxsum = max(maxsum , currsum);
        }
        cout << endl;
    }
    cout << "Maximum Subarray sum :- " << maxsum << endl;
}
// 3. kadan's algorithm
void MaxSum3(vector<int> vec , int n){
    int maxsum = INT_MIN;
    int currsum = 0;
    for(int i=0 ; i<n ; i++){
        currsum+=vec[i];
        maxsum = max(maxsum , currsum);
        if(currsum < 0){
            currsum = 0;
        }
    }
    cout << "Maximum Subarray sum :- " << maxsum << endl;
}

// Buy and Sell stocks
void profit(int price[] , int n){
    int bestbuy[10000];
    bestbuy[0] = INT_MAX;
    for(int i=1 ; i<n ;i++){
        bestbuy[i] = min(bestbuy[i-1] , price[i-1]);
    }

    int maxprofit = 0;
    for(int i=0 ; i<n ; i++){
        int currprofit = price[i] - bestbuy[i];
        maxprofit = max(maxprofit , currprofit);
    }
    cout << "Maximum profit :- " << maxprofit << endl;
}

// trapping rainwater problem

int main(){
    vector<int> vec = {2,-3,6,-5,4,2};
//  vector<int> vec = {1,2,3,4,5};
    int n = vec.size();
    MaxSum(vec,n);
    MaxSum2(vec,n);
    MaxSum3(vec,n);

    int price[] = {7,1,5,3,6,4};
    int n1 = sizeof(price)/sizeof(int);
    profit(price , n1);
    return 0;
} 


