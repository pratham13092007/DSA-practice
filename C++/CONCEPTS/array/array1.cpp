#include <iostream>
#include <climits>
#include <algorithm> 
using namespace std;

// int main(){
//     int arr[] = {1,2,3,4,5}; // normal declaration with initialization
//     int size = sizeof(arr)/sizeof(int); // to claculate size 
//     cout << " size of array is : --- " << size << endl;
//     return 0;
// }

// int main(){
//     int size = 5;
//     int arr[size];
//     // TAKING VALUE THROUGH LOOP
//     for(int i=0 ; i<size ; i++){
//         cin >> arr[i] ;
//     }
//     // PRINTING VALUE THROUGH LOOP
//     for(int i=0 ; i<size ; i++){
//         cout << arr[i] << endl;
//     }
//     return 0;
// }
 

// int main(){
//     int arr[] = {5,23,45,6,78,15};
//     int n = sizeof(arr)/sizeof(int);
//     int minvalueindex;
//     int maxvalueindex;
//     int minvalue = INT_MAX;  // ALSO WE CAN GIOVE MINVALUE = ARR[0]
//     int maxvalue =  INT_MIN; // MAXVALUE = ARR[0]
//     for(int i=0 ; i<n ; i++){ // START FROM I=1
//         if(arr[i]<=minvalue){
//             minvalue = arr[i];
//             minvalueindex = i;
//         }                           // HERE WE ARE FINDING VALUES THROUGH LOOPS
//         if(arr[i]>=maxvalue){       // MAX AND MIN FUNCTION CAN ALSO BE USED TO FIND THE SAME 
//             maxvalue = arr[i];
//             maxvalueindex = i;
//         }
//     }
//     cout << "maximum value is : -- " << maxvalue << " at index : --- " << maxvalueindex << endl;
//     cout << "minimum value is : -- " << minvalue << " at index : --- " << minvalueindex << endl;
//     return 0;
// }


// reverse of array
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = sizeof(arr)/sizeof(int);
//     int st=0 , end=n-1;
//     while(st<end){
//        int temp = arr[st];
//        arr[st] = arr[end];
//        arr[end] = temp;
//        st++;
//        end--;

//     }
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << " , ";
//     }
//     return 0;
// }

// check for sorted 
// int main(){
//     int arr[] = {1,2,3,4,5};
//     int n = sizeof(arr)/sizeof(int);
//     bool issorted = true;
//     for(int i=0 ; i<n-1 ; i++){
//         if(arr[i+1] < arr[i]){
//             issorted = false;
//             break;
//         }
//     }
//     if(!issorted){
//         cout << "array is not sorted" << endl;
//     }else{
//         cout << "array is sorted" << endl;
//     }
//     return 0;
// }


// Second largest element
// logic 1 -- sort the array and return the second last element'
// logic 2 
// int main(){
//     int arr[] = {4,6,7,3,2};
//     int n = sizeof(arr)/sizeof(n);
//     int secondlargest = INT_MIN;
//     int largest = INT_MIN;
//     for(int i=0 ; i<n ; i++){
//         if(arr[i] > largest){
//             secondlargest = largest;
//             largest = arr[i] ;     
//         }else if(arr[i] <largest && arr[i] > secondlargest){
//             secondlargest = arr[i];
//         }
//     }

//     cout << "second largest is : --- " << secondlargest << endl;
//     return 0;
//     }


int main(){
    int arr[] = {2,3,0,4,0,6,0,8};
    int n =sizeof(arr)/sizeof(int);
    
    for(int i=0 ; i<n ; i++){
        cout << arr[i] << " , ";
    }
    return 0;
}
