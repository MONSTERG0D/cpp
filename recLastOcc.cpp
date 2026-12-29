#include<iostream>
using namespace std; 

int occ(int arr[],int size,int i){
    static int freq = -1;
    if(size-1 == i){
        return freq;
    }
    if(arr[i]==arr[i+1]){
        freq =i+1;
    }
    return occ(arr,size,i+1);
}
int main(){
    int arr[5]={1,2,3,3,4};
    cout << occ(arr,5,0) << endl;
    return 0;
}