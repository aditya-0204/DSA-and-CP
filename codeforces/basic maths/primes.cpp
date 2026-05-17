#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<bool>prime(n+1,true);
    prime[0]=prime[1]=false;
    for(int i= 2;i*i<=n;i++){
        if(prime[i]){
            for(int j = i*i;j<=n;j+=i){
                prime[j]=false;
            }
        }
    }
    int p2 = n-2;
    if(prime[p2]){
        cout<<2<<" "<<p2;
    }
    else{
        cout<<-1;
    }
    // vector<int>primes;
    // for(int i=2;i<=n;i++){
    //     if(prime[i]){
    //         primes.push_back(i);
    //     }
    // }
    // vector<int>ans;
    // for(int i =0;i<primes.size();i++){
    //     for(int j = i+1;j<primes.size();j++){
    //         if(primes[i]+primes[j]==n){
    //             ans.push_back(primes[i]);
    //             ans.push_back(primes[j]);
    //             break;
    //         }
    //     }
    // }
    // if(ans.size()==0){
    //     cout<<-1;
    // }
    // else{
    //     cout<<ans[0]<<" "<<ans[1];
    // }

}