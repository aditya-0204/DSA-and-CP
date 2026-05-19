#include<bits/stdc++.h>
using namespace std;
int gcd(int a,int b){
    if(b==0) return a;
    return gcd(b,a%b);
}
int gcd_subtraction(int a,int b){
    if(a==b) return a;
    if(a>b) return gcd_subtraction(a-b,b);
    return gcd_subtraction(a,b-a);
}
int main(){
    int a,b;
    cin>>a>>b;
    cout<<gcd(a,b)<<endl;
    cout<<gcd_subtraction(a,b)<<endl;
    return 0;
}