#include<iostream>
using namespace std;

void merge(int arr[],int start,int end,int mid ){
    int i =start;
    int j=mid+1;
    int x=0;
    vector <int> temp;

    while (i<=mid&&j<=end){
        if(arr[i]<=arr[j]){
        temp.push_back(arr[i++]);
        }
        else{
        temp.push_back(arr[j++]);
        }
    }
    for(i;i<=mid;i++){
        temp.push_back(arr[i++]);
    }
    for(j;j<=end;j++){
        temp.push_back(arr[j++]);
    }
    for(int k =start, x=0; k<=end; k++){
        arr[k]=temp[x++];
    }
    
}
void mergeSort(int arr[],int start,int end){
    if(start>=end){
        return;
    }
    int mid=start+(end-start)/2;
    //left
   mergeSort(arr,start,mid); 
    //right
   mergeSort(arr,mid+1,end);
   
    merge(arr,start,end,mid);
    
}
// void printo(int arr[],int size){
//     for(int i=0;i<size;i++)
//     {
//         cout<< arr[i] << "," ;
//     }
// }
int main(){
    int arr[7] = {1,2,3,5,4,2,1,};
    mergeSort(arr,0,6);
    //printo(arr,7);
    for(int i=0;i<7;i++)
    {
        cout<< arr[i] << "," ;
    }
    cout <<endl;
    return 0;
}