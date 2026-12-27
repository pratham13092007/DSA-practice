#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "Enter size of array :- ";
    cin >> n;
    int sumeven = 0;
    int sumodd = 0;
    int arr[n];
    for(int i=0 ; i<n ; i++){
        cin >> arr[i];
    }
    for(int i=0 ; i<n ; i++){
        if(arr[i]%2 == 0){
            sumeven+=arr[i];
        }
        else{
            sumodd+=arr[i];
        }
    }
    cout << "sum of even elements :- " << sumeven << endl;
    cout << "sum of odd elements :- " << sumodd << endl;
    return 0;
}