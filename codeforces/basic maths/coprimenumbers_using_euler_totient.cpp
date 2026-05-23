#include<bits/stdc++.h>
using namespace std;

int phi(int n){
    int result = n;
    for(int i  = 2; i*i<=n;i++){
        if(n%i==0){
            while(n%i==0){
                n/=i;
            }
            result = result - result/i;

        }
    }
    if(n>1){
        result = result - result/n;
    }
    return result;
}

int main(){
    int n;
    cin>>n;
    int  k = n;
    vector<int>prime_factors;
    for(int i = 2;i*i<=n;i++){
        if(n%i==0){
            // prime_factors.push_back(i); // for distinct prime factors, remove this line if you want all prime factors
            while(n%i==0){
                prime_factors.push_back(i); // for all the prime factors

                n/=i;
            }
        }
    }
    if(n>1){
        prime_factors.push_back(n);
    }
    map<int,int>prime_factor_count;
    for(int i  =0;i<prime_factors.size();i++){
        prime_factor_count[prime_factors[i]]++;
    }
    int result =1;
    for(auto it:prime_factor_count){
        result*=(pow(it.first,it.second)-pow(it.first,it.second-1));
    }
    cout<<result<<endl;

    cout<<"using euler totient function: "<<phi(k)<<endl;
}