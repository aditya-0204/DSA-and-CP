#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int t;
    cin>>t;
    string ans ="";
    if(t==10){
        if(n==1){
            cout<<-1<<endl;
            return 0;
        }
        ans = string(n-1,'1');
        ans+='0';
    }
    if(t<10){
        ans = string(n,t+'0');
        cout<<ans<<endl;
    }
    else {
        cout<<ans<<endl;
    }
}