#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    if((n&(n-1))==0){
        cout<<"YEs"<<endl;
    }
    else cout<<"NO"<<endl;
    // removing the last set bit
    cout<<"Removing the last set bit"<<endl;
    cout<<(n&(n-1))<<endl;
    return 0;
}