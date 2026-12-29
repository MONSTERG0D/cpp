#include <iostream>
using namespace std;

    int bitcon(int n){
        int res =0;
        int pow=1;
        int bit;
        while(n!=0){
        bit=n%2;
        res+=bit*pow;
        pow=pow*10;
         n=n/2;
            }
    return res;
        }
    int bitadd(int num1,int num2){
            
                if(num1==0&&num2==0){
                    return num1 | num2;
                }
                else if(num1==1&&num2==0){
                    return num1|num2;
                }
                else if(num1==0&&num2==1){
                    return num1|num2;
                }
                else{
                    return 10;
                }
            }
        

int main(){
    int n ,r;
    int pow=1;
    int res =0;
    cout << "enter the number one" << endl ;
    cin >> n ;
    cout << "number to add" << endl ;
    cin >> r ; 
    int bit1=bitcon(n);
    int bit2=bitcon(r);
    cout << bit1 << endl << bit2 <<endl ;
    int add = bit1 | bit2;
    cout << add <<endl;
    while(bit1!=0||bit2!=0){
                int num1 = bit1%2;
                int num2 = bit2%2;
                int ret=bitadd(num1,num2);
                bit1=bit1/10;
                bit2=bit2/10;
                res+=ret*pow;
                pow=pow*10;
                //do it with carry method;




}
cout<<res <<endl;
return 0;
}
