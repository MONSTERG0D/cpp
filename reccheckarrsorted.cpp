#include<iostream>
using namespace std;

bool checkarrsort(int arr[],int num){
    if(num == 0){
        return true;
    }
    if(arr[num]<arr[num-1]){
        return false;
    }
    return checkarrsort(arr, num-1);
}
int main (){
    int arr[5] = {1,2,7,4,5};
    cout<<checkarrsort(arr,4)<<endl;
    return 0;
}