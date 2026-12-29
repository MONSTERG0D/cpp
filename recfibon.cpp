#include <iostream>
using namespace std;

int fibon(int num){
    if (num == 1)
        {return 1;}
    if (num == 0)
        {return 0;}
    int fibo = fibon(num-1) + fibon(num-2);
    return fibo;
}
int main(){
    cout << fibon(2);
    return 0;
}