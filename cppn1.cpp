#include <iostream>
using namespace std;

int fact(int n){
    int mul =1;
    int m=n;
    for(int i = 1;i<=m;i++){
        mul=i*mul;
        
        }
        return mul;
    }
int binomial(int n,int r){
    int di=n-r;
    int d= (fact(n))/((fact(r))*(fact(di)));
    return d;
}

int main(){
    int n;
    int r;
    cout << "please enter total no of cases" << endl;
    cin >> n;
    cout << "please enter total no of repetations << endl ";
    cin >> r;
    cout << binomial(n,r);





    return 0;
}
