#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    //first find the number of factors of n then find the product of factors of n
    int count = 0;
    for(int i =1;i*i<=n;i++){
        if(n%i==0){
            count++;
            cout<<i<<" ";
            if(i!=n/i){
                count++;
                cout<<n/i<<" ";
            }
        }
    }
    cout<<endl;
    cout<<pow(n,count/2)<<endl; // product of factors of n is n^(number of factors of n/2)

}