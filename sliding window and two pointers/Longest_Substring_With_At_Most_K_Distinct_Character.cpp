#include<bits/stdc++.h>
using namespace std;
    int kDistinctChar(string& s, int k) {
        //your code goes
        int l =0,r= 0,len =0,max_l = 0;
        map<char,int>mp;
        while(r<s.length()){
            mp[s[r]]++;
            if(mp.size()>k){
                mp[s[l]]--;
                if(mp[s[l]]==0) mp.erase(s[l]);
                l++;
            }
            if(k<=mp.size()){
                len = r-l+1;
                max_l = max(max_l,len);
            }
            r++;
        }
        return max_l;
    }
int main(){
    string s = "aababbcaacc";
    cout<<kDistinctChar(s,2);
}