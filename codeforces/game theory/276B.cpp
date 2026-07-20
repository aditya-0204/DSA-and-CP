#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;
    map<char,int>mp;
    for(int i =0;i<s.length();i++){
        mp[s[i]]++;
    }
    int k= 0;
    for(auto it:mp){
        if(it.second%2==1){
            k++;
        }
    }
    if(k==0){
        cout<<"First"<<endl;
    }
    else if(k==1){
        cout<<"First"<<endl;
    }
    else if(k==2){
        cout<<"Second"<<endl;
    }
    else{
        cout<<"First"<<endl;
    }
}