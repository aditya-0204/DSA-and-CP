#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    for(int i =0;i<s.length();i++){
        int val = 9 - (s[i]-'0');
        if(s[i]=='9' && i==0){
            continue;
        }
        if(val<(s[i]-'0')){
            s[i] = val + '0';
        }
    }
    cout<<s<<endl;
}