#include <iostream>
using namespace std;

int sum(int num){
   int su =0;
    if(num==1){
        return 1;
    }
    su= num + sum(num - 1);
    return su;
}

int main (){
    cout << sum(6) <<endl;
    return 0;
}