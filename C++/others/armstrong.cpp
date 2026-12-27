#include <iostream>
using namespace std;

int main(){
    int n;
    cout << "enter the value for n :--- ";
    cin >> n ;
    int n_copy = n;
    int curr = 0;
    int lastdigit;
    while(n!=0){
        lastdigit=n%10;
        curr+=(lastdigit * lastdigit * lastdigit);
        n/=10;
    }
    if(n_copy == curr){
        cout << "number is a armstrong number";
    }else{
        cout << "number is not a armstong number";
    }
    return 0;
}