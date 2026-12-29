
#include<iostream>
using namespace std;

bool bs(int mat[][4], int n, int m, int target){

    for(int i=0; i<n; i++){

        int start = 0;
        int end = m-1;

        while(start <= end){

            int mid = (start + end)/2;

            if(mat[i][mid] == target){
                return true;
            }
            else if(mat[i][mid] > target){
                end = mid-1;
            }
            else{
                start = mid+1;
            }
        }
    }

    return false;
}

int main(){

    int target = 30;

    int matrix[3][4] = {
        {10,20,30,40},
        {15,25,35,45},
        {27,29,37,48}
    };

    cout << bs(matrix,3,4,target);

    return 0;
}
