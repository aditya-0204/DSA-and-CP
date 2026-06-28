#include<bits/stdc++.h>
using namespace std;
int main(){
    long long n;
    cin>>n;
    long long b = (n*n - 1)/2;
    long long c = (n*n + 1)/2;
    if(n<=2){
        cout<<-1<<endl;
        return 0;
    }
    if(n%2!=0){
        cout<<b<<" "<<c<<endl;
    }
    else{
        b = (n*n-4)/4;
        c = (n*n+4)/4;
        cout<<b<<" "<<c<<endl;
    }
}