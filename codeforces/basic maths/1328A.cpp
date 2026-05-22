#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long a ,b;
        cin>>a>>b;
        long long move = a - a%b;
        move+=b;
        if(a%b==0) cout<<0<<endl;
        else cout<<abs(move-a)<<endl;
    }
}