#include<bits/stdc++.h>
using namespace std;
double multiply(double number ,int a){
    double ans = 1 ;
    for(int i =1;i<=a;i++){
        ans = ans*number;
    }
    return ans;
}
double nthroot(int n,int m){
    double low  = 1;
    double high  =m;
    double eps  = 1e-6;
    while((high-low)>eps){
        double mid = low + (high-low)/2.0;
        if(multiply(mid,n)>m){
            high =mid;
        }
        else{
            low = mid;
        }
    }
    cout<<fixed<<setprecision(6)<<low;
}
int main(){
    int n,m;
    cin>>n>>m;
    nthroot(n,m);
}