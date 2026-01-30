#include<iostream>

using namespace std;
int main(){
    // no. of digits of binary of any number will be equal to  log2(n) + 1
    int x,ans = 1;
    cout<<"Enter the value of x:-"<<endl;
    cin>>x;
    cout<<"Enter the value of n:-"<<endl;
    int n;
    cin>>n;
    if(n<0){
        x = 1/x;
        n = -n;
    }
    while(n>0){
        if(n%2==1){
            ans*=x;
        }
        x*=x;
        n/=2;
    }
    cout<<ans;
    return 0;
}