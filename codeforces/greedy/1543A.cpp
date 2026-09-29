#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long x,y;
        cin>>x>>y;
        if(x==y){
            cout<<"0 0"<<endl;
            continue;
        }
        long long g = abs(x-y);
        long long moves = min(x%g,g-(x%g));
        cout<<g<<" "<<moves<<endl;
    }
}