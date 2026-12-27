#include <iostream>
#include <algorithm>
#include <climits>
using namespace std;
void profit(int price[] , int n) {
    int bestbuy[10000];
    bestbuy[0] = INT_MAX;
    for(int i=1 ; i<n ; i++){
        bestbuy[i] = min(bestbuy[i-1] , price[i-1]);
    }
    int maxprofit = 0 ;
    for(int i=0 ; i<n ; i++){
        int currprofit = price[i]-bestbuy[i]; 
        maxprofit = max(maxprofit , currprofit);
    }
    cout << "maximum profit is : --- " << maxprofit << endl;
}
int main(){
    int price[] = {7,1,5,3,6,4};
    int n = sizeof(price)/sizeof(int);
    profit(price , n);
    return 0;
}

