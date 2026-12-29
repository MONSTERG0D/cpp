#include<iostream>
using namespace std;

int tiles(int size){
    if(size ==0 || size == 1){
        return 1;
    }
    return tiles(size-1)+tiles(size-2);
}
int main (){
    cout<< tiles(6) << endl;
    return 0;
}