#include <iostream>
using namespace std;

void decOrder (int num){
    if(num==-1){
        return;
    }
    cout << num <<endl;
    decOrder(num-1);

}
int main(){
    decOrder(5);
    return 0;
}