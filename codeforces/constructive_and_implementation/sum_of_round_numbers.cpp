#include<bits/stdc++.h>
using namespace std;
 int main(){
    int t;
    cin>>t;
    while(t--){
        string s;
        cin>>s;
        vector<int>arr;
        for(int i =0;i<s.length();i++){
            if(s[i]!='0'){
                string ans = s[i]+string(s.length()-i-1,'0');
                arr.push_back(stoi(ans));
            }
        }
        cout<<arr.size()<<endl;
        for(int i =0;i<arr.size();i++){
            cout<<arr[i]<<" ";
        }
        cout<<endl;
    }
 }