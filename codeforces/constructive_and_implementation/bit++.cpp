#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin>>n;
    int ans = 0;
    for(int i =0;i<n;i++){
        string s;
        cin>>s;
        if(s=="X++"||s=="++X"){
            ans++;

        }
        else ans--;
        // size_t pos_plus = s.find('+');

        // if(pos_plus != string::npos){
        //     ans++;
        // }
        // else{
        //     ans--;
        // }
    }
    cout<<ans<<endl;

}