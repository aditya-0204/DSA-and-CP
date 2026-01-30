#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter the no:";
    int n;
    cin>>n;
    cout<<"Enter the bit no:-";
    int t;
    cin>>t;
    int a = 1<<t;
    int b = n & a;
    if(b>0){
        cout<<"YES"<<endl;
    }
    else {
        cout<<"NO"<<endl;
    }
    return 0;

}