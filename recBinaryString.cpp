#include<iostream>
#include <string>
using namespace std;
void binaryString(int jo,char lastplace,string ans){
    if(jo==0){
        cout << ans  <<endl;
        return;
    }
    if(lastplace != 1){
       
        binaryString(jo-1,0,ans+'0');
        
        binaryString(jo-1,1,ans+'1');
        
    }
    else{
        
        binaryString(jo-1,0,ans+'0');
        
    }
}
int main (){
    binaryString(4,0,"");
    return 0;
}