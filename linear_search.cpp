#include<iostream>
using namespace std;

int main(){
    int n;
    cout<< "enter the total no of elements in array" << endl;
    cin >> n;
    int arr[n];
    cout << "enter the elements followed by commas" << endl;
    for (int j = 0; j < n; j++){
    cin >> arr[j] ;
    }
    int target ;
    cout << "enter the target to find " << endl;
    cin >> target ;
    int i=0;
    while(i<n&&arr[i]!=target){
        i++;

    }
    if(i<n){
        cout << "target found" << "  :  " << arr[i] << "is at index  :  " << i << endl; 
     }
     else {
        cout << "target not found" << endl ;
     }
     return 0;
}