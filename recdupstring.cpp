// #include<iostream>
// #include<string>
// using namespace std;

// string dup(string jo,string now,int i){
    
//     if(i==jo.length()){
//     return now;
//     }
//     int j=0;
//     if(now[j]==jo[i]){
//         i++;
//         dup(jo,now,i--);
//     }
//     else{
//         now=now+jo[i];
//         i++;
//         dup(jo,now,i--);
//     }
// }
// int main (){
//     string now;
//     int i =1;
//     string jok = {"foccuus on your target"};
//     now = now +jok[0];
//     cout << dup(jok,now,i)<<endl;
//     return 0;
// }
#include<iostream>
#include<string>
using namespace std;
string dup(string jo,int i,int arr[26],string ans){
    if(jo.length()==i){
        return ans;
    }
    char ch = jo[i++];
    if(arr[(int)(ch-'a')]==1){
    return dup(jo,i,arr,ans);
    }
    else{
    arr[(int)(ch-'a')] = 1;
    return dup(jo,i,arr,ans+ch);
    }
}
int main (){
    string ans;
    int i =0;
    int arr[26] ={0};
    string jok = {"attackoverflowproblem"};
    cout << dup(jok,i,arr,ans) <<endl;
    return 0;
}