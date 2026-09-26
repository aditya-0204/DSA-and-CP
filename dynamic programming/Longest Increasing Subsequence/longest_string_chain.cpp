#include<bits/stdc++.h>
using namespace std;
bool checkpossiblilty(string &s1,string &s2){ // we are taking s2 is smaller
    if(s1.size()!=1+s2.size()) return false;
    int p1 =0;
    int p2 = 0;
    while(p1<s1.length() && p2<s2.length()){
        if(s1[p1]==s2[p2]){
            p1++;
            p2++;
        }
        else {
            p1++;
        }
    }

    return p2==s2.length();

}
int lis(vector<string>&words,vector<int>&dp){
    int n = words.size();
    int maxi =0;
    for(int i =0;i<n;i++){
        for(int prev =0;prev<i;prev++){
            if(checkpossiblilty(words[i],words[prev])&& dp[i]< 1+dp[prev]){
                dp[i] = 1 + dp[prev];
            }
        }
        if(maxi < dp[i]){
            maxi =dp[i];
        }
    }
    return maxi;
}
int main(){
    vector<string>words = {"xbc","pcxbcf","xb","cxbc","pcxbc"};
    sort(words.begin(),words.end(),[](string&a, string &b){
        return a.length()<b.length();
    });
    vector<int>dp(words.size(),1);
    cout<<lis(words,dp);
    
}