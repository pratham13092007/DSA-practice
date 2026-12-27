#include <iostream>
#include <vector>
#include <stack>
using namespace std;

int main(){
    vector<int> stock = {100,80,60,70,60,85,100};
    int n = stock.size();
    vector<int> span(n);
    stack<int> s;
    s.push(0);
    span[0] = 1;
    for(int i=0 ; i<n ; i++){
        while(!s.empty() && stock[i] >= stock[s.top()]){
            s.pop();
        }

        int prevHigh ;
        if(s.empty()){
            prevHigh = -1;
            span[i] = i+1;
        }else{
            prevHigh = s.top();
            span[i] = i - prevHigh;
        }
        s.push(i);
    }
    for(int i=0 ; i<n ; i++){
        cout << span[i] << " " ;

    }
    cout << endl;
    return 0 ;
}