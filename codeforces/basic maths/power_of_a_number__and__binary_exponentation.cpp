#include<bits/stdc++.h>
using namespace std;
int power(int a,int b){
    if(b==0){
        return 1;
    }
    int x = power(a,b/2);
    int ans = 0;

    if(b%2==0){
        ans = ((x%100)*(x%100))%100;
    }
    else {
        ans = ((x%100)*(x%100))%100;
        ans = ((ans%100)*(a%100))%100;
    }
    return ans;
}
int main(){
    int a,b;
    cin>>a>>b;
    // we have to find a^b 
    int ans = 1;
    for(int i =1;i<=b;i++){
        ans =ans*a;
    }
    cout<<ans<<endl;

    //using recursion
    cout<<"using recursion: "<<power(a,b)<<endl;


} 