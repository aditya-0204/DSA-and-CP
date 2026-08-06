#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int a,b,n;
        cin>>a>>b>>n;
        int c = 0;
        while(a<=n || b<=n){
            int maxi = max(a,b);
            if(maxi==a){
                b +=maxi;
                c++;
            }
            else{
                a +=maxi;
                c++;
            }
        }
        cout<<c-1<<endl;
    }
}