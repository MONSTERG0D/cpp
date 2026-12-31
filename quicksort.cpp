#include<iostream>
using namespace std;
int partition(int arr[],int start,int end){
    int pivot = arr[end];
    int i=start;
    for(int j=start;j<end;j++){
        if(arr[j]<=pivot){
            swap(arr[i++],arr[j]);
        }
    }
    swap(arr[i],arr[end]);
    return i;
}
void quicksort(int arr[],int low,int pivot){
    if(low>=pivot){
        return;
    }
    int pi = partition(arr,low,pivot);
    quicksort(arr,low,pi-1);
    quicksort(arr,pi+1,pivot);
    
}

int main(){
    int arr[]={1,4,2,5,2,3,2};
    quicksort(arr,0,6);
    for(int i=0;i<7;i++){
        cout << arr[i] <<  "," ;
    }
    cout <<endl;
    return 0;
}