#include <iostream>
#include <stack>
#include <vector>
using namespace std;

void MaxHistogram(vector<int> heights){
    stack<int> s;
    vector<int> nsl = {0,0,0,0,0,0};
    vector<int> nsr = {0,0,0,0,0,0};
    int n = heights.size();

    // nsl (next smaller left)
    nsl[0] = -1;
    s.push(0); 
    for(int i=1 ; i<heights.size() ; i++){
        int curr = heights[i];
        while(!s.empty() && curr<=heights[s.top()]){
            s.pop();
        }

        if(s.empty()){
            nsl[i] = -1;
        }else{
            nsl[i] = s.top();
        }
        s.push(i);
    }
    while(!s.empty()){
        s.pop();
    }

    // nsr (next smaller right)
    s.push(n-1);
    nsr[n-1]=n;
    for(int i=n-2 ; i>=0 ; i--){
        int curr = heights[i];
        while(!s.empty() && curr<=heights[s.top()]){
            s.pop();
        }
        if(s.empty()){
            nsr[i] = n;
        }else{
            nsr[i] = s.top();
        }
        s.push(i);
    }

    // calculating area and printing max
    int maxarea = 0;
    for(int i=0 ; i<n ; i++){
        int ht = heights[i];
        int width = (nsr[i] - nsl[i]) - 1;
        int area = ht * width;
        maxarea = max(area , maxarea);
    }
    cout << "Max area for histogram is :- " << maxarea << endl;
}

int main(){
    vector<int> heights = {2,1,5,6,2,3};
    MaxHistogram(heights);
    return 0;
}