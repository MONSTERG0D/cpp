#include<iostream>
using namespace std;

int rotateSort(int arr[],int start,int end,int target){
    int mid = start+(end-start)/2;
    if(arr[mid]==target){
        return mid;
    }
    if(arr[mid]>=arr[start]){
        if(arr[start]<=target&&target<=arr[mid]){
            return rotateSort(arr,start,mid-1,target);
        }
        else{
            return rotateSort(arr,mid+1,end,target);
        }
    }
    else{
         if(arr[mid]<=target&&target<=arr[end]){
            return rotateSort(arr,mid+1,end,target);
        }
        else{
            return rotateSort(arr,start,mid-1,target);
        }
    }
    return -1;
}
int main (){
    int arr[]={5,6,7,9,0,1,3,3,4};
    cout<< rotateSort(arr,0,7,9) << endl;
    return 0;
}