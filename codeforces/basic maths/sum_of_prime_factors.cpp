#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    vector<int>prime_factors;
    for(int i = 2;i*i<=n;i++){
        if(n%i==0){
            prime_factors.push_back(i);
            if(n!=n/i)
                prime_factors.push_back(n/i);
        }
    }
    int sum = 0;
    prime_factors.push_back(n);
    prime_factors.push_back(1);
    for(int i = 0;i<prime_factors.size();i++){
        sum+=prime_factors[i];
    }
    cout<<sum;
}