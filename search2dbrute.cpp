#include<iostream>
using namespace std;

bool search(int arr[][4],int n,int m,int target){
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            if(arr[i][j]==target){
                return true;
            }
            
        }
    }
    return false;
}
int main (){
    int target = 33;
    int mat[3][4]={{10,20,30,40},
                {15,25,35,45},
                {27,29,37,48}};
                cout << search(mat,3,4,target);
    return 0 ;

}