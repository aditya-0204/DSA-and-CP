#include<bits/stdc++.h>
using namespace std;
string print(int n,string s){
    if(n==0){
        return "";
    }
    return s + print(n-1,s);
}
int main(){
    int n;
    cin>>n;
    string s;
    cin>>s;
    cout<<print(n,s);
    return 0;
}