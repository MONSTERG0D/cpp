#include <iostream>
using namespace std;
int count(){
   int count =0;
    count++;
    return count;
}

int main (){
    int c = count();
    cout << c<<endl;;
    c =count(); 
    cout << c;

return 0;
}