#include<iostream>
using namespace std;
bool search(int mat[][4],int n ,int m ,int target){
    int i =0 ;
    int j=m-1;
    while(i<n&&j>=0){
        if(mat[i][j]==target){
            return true;
        }
        else if (mat[i][j]<target){
            i++;
        }
        else if (mat[i][j]>target){
            j--;
        }
    }
    return false;
}

int main (){
    int target = 39;
    int matrix[4][4] ={{10,20,30,40},
                        {15,25,35,45},
                        {27,29,37,48},
                        {32,33,39,50}};
            cout << search(matrix,4,4,target) << endl ;


    return 0;
}