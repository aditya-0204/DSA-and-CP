#include<bits/stdc++.h>
using namespace std;
int countprime(int n){
    int count = 0;
    for(int i = 2; i*i<=n;i++){
        if(n%i==0){
            count++;
            while(n%i==0){
            n/=i;
            }
        }
    }
    if(n>1) count++; 
    return count;
}
int main(){
    int n;
    cin>>n;
    int answer = 0;
    for(int i =0;i<=n;i++){
        if(countprime(i)==2){
            answer++;
        }
    }
    cout<<answer<<endl;
    return 0;
}