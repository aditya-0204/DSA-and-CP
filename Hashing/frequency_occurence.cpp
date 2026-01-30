#include<bits/stdc++.h>
using namespace std;
int main(){
    // vector<int>arr = {1,2,2,3,4,4,4,5,5,5,5};
    // vector<int>freq(arr.size(),0);
    // for(int i = 0;i<arr.size();i++) freq[arr[i]]++;
    string s;
    cin>>s;
    int q;
    cin>>q;
    // while(q--){
    //     int x;
    //     cin>>x;
    //     cout<<freq[x]<<endl;
    // }
    vector<int>freq(s.length(),0);
    for(int i =0;i<s.size();i++){
        freq[s[i]-'a']++;
    }
    while(q--){
        char a;
        cin>>a;
        cout<<freq[a-'a'];
    }

    return 0;
}