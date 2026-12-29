#include<iostream>
using namespace std;
void trap(int *arr , int size){
    int max_left[size];
    int max_right[size];
    max_left[0] = arr[0];
    max_right[size-1] = arr[size-1];
    int  water_trap = 0;
    for(int i =1; i<size;i++){
         max_left[i] =max(max_left[i-1],arr[i-1]);
        cout << max_left[i] << endl ;    }

    for(int i = size-2;i>=0;i--){
        max_right[i]= max(max_right[i+1],arr[i+1]);
       cout << max_right[i] << " ";
    }
    for(int i =0;i<size;i++){
       int  water_trapped = min(max_right[i],max_left[i])- arr[i];
       if (water_trapped >0){
       
       water_trap += water_trapped;

       }
    }
    cout << water_trap<<endl;
}

int main(){
    int arr[] ={4,2,0,6,3,2,5};
    int size = sizeof(arr)/sizeof(int);
    trap(arr,size);
    return 0;
}