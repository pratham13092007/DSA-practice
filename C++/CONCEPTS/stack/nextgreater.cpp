#include <iostream>
#include <vector>
#include <stack>
using namespace std;

void NextGreater(vector<int> arr,vector<int> ans){
    stack<int> s;
    int idx = arr.size()-1;
    ans[idx] = -1;                // by default for this array for last element -1 
    s.push(arr[idx]);             // pushing into stack
    for(int j=idx-1 ; j>=0 ; j--){      // loop start from second last value 
        int cur = arr[j];               // storing values into a variable
        while(!s.empty() && cur >= s.top()){     // checking until stack become empty or element grater than top value
            s.pop();        
        }   

        if(s.empty()){
            ans[j] = -1;     // if stack become empty set -1 for that value
        }else{
            ans[j] = s.top();    // else for that value answer become the top value of a stack
        }  
        s.push(cur);        // pushing that element into stack 
    }

    for(int i=0 ; i<ans.size() ; i++){
        cout << ans[i] << " ";          // printing final answer
    }
    cout << endl;
}
int main(){    // normal as usual 
    vector<int> arr = {6,8,0,1,3};
    vector<int> ans = {0,0,0,0,0};
    NextGreater(arr,ans);
    return 0;
}