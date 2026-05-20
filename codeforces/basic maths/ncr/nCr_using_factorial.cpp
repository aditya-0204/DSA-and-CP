#include<bits/stdc++.h>
using namespace std;
int factorial(int n){
    int fact = 1;
    if(n==0||n==1) return 1;
    return factorial(n-1)*n;
}
int ncr(int n,int r){
    if(r>n)return 0;
    if(r==n||r==0) return 1;
    return factorial(n)/(factorial(r)*factorial(n-r));
}
int main(){
    int n;
    cin>>n;
    int r;
    cin>>r;
    cout<<ncr(n,r)<<endl;
    return 0;
}