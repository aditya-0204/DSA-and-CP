#include <bits/stdc++.h>
using namespace std;

int f(int a,int b){
    int s=1,n=0;
    while(1){
        if(a<s) break;
        a-=s; s*=2; n++;
        swap(a,b);
    }
    return n;
}

int main(){
    int t,a,b;
    cin>>t;
    while(t--){
        cin>>a>>b;
        cout<<max(f(a,b),f(b,a))<<'\n';
    }
}