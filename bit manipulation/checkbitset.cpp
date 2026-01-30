#include<bits/stdc++.h>
using namespace std;
int main(){
    cout<<"Enter the no:";
    int n;
    cin>>n;
    cout<<"Enter the bit no:-";
    int t;
    cin>>t;
    // checking the ith bit
    int a = 1<<t;
    // int b = n & a;
    // if(b>0){
    //     cout<<"YES"<<endl;
    // }
    // else {
    //     cout<<"NO"<<endl;
    // }


    // //set the ith bit 
    // int c;
    // cin>>c;
    // a = 1<<c;
    // int ans = n| a;
    // cout<<ans<<endl;


    //clear the ith bit
    cout<<"ON clearing the ith bit:-";
    cout<<(n&(~a))<<endl;
    return 0;

}