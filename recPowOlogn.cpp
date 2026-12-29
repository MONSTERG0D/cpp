#include <iostream>
using namespace std; 

int pow(int base,int power){
    if(power%2==1){
        if(power==1){
            return base;
        }
        power=power/2;
        return base*pow(base,power)*pow(base,power);
    }
    else {
        if(power==0){
            return 1;
        }
        if(power==1){
            return 2;
        }
        power=power/2;
        return pow(base,power)*pow(base,power);
    }
return -1;
}
int main (){
    cout << pow(3,-3) << endl;
    return 0;
}