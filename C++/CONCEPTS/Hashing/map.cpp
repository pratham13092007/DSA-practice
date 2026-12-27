#include <bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cout << "Enter size of array :- ";
    cin >> n;
    int arr[n];
    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }

    // pre-compute
    unordered_map<int,int> mpp;
    for(int i=0 ; i<n ; i++){
        mpp[arr[i]]++;
    }

    int q;
    cout << "Enter value for queries :- ";
    cin >> q;

    while(q--){
        int number;
        cout << "Enter value of the number :- ";
        cin >> number;

        // fetch
        cout << mpp[number] << endl;
    }

    return 0;
}