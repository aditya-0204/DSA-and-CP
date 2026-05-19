#include<bits/stdc++.h>
using namespace std;
long long power(long long n){
    if(n==0) return 1;
    long long x = power(n/2);
    long long answer = 0;
    if(n%2==0) {
        answer = x*x;
    } else {
        answer = x*x*2;
    }
    return answer;
}
int main(){
    long long n,m;
    cin>>n>>m;
    if(n>30){
        cout<<m<<endl;
    }
    else{
        cout<<m%power(n)<<endl;
    }

}