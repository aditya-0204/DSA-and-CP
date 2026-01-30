#include<bits/stdc++.h>
using namespace std;
int main(){
    string s = "";
    int n;
    cin>>n;
    if(n==0){
        cout<<"0"<<endl;
        return 0;
    }
    while(n>0){
        if(n%2==1){
            s+='1';
        }
        else s+='0';
        n= n/2;
    }
    reverse(s.begin(),s.end());
    cout<<s<<endl;
    return 0;
}