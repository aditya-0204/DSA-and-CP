#include<bits/stdc++.h>
using namespace std;
string slidingwindow(string &s ,string & t){
    int l = 0,r= 0,count = 0,min_l = INT_MAX;
    int ind =-1;
    vector<int>hash(256,0);
    while(r<t.length()){
        hash[t[r]]++;
        r++;
    }
    r = 0;
    while(r<s.length()){
        if(hash[s[r]]>0){
            count++;
        }
        hash[s[r]]--;
        while(count==t.size()){
            if(r-l+1<min_l){
                min_l = r-l+1;
                ind = l;

            }
            hash[s[l]]++;
            if(hash[s[l]]>0){
                count--;
            }
            l++;
        }
        r++;
    }
    if(ind==-1) return "";
    return s.substr(ind,min_l);

}

int main(){
    string s = "ddaaabbca";
    string t = "abc";
    int c = 0;
    int ind = -1;
    int min_l = INT_MAX;
    for(int i= 0;i<s.length();i++){
        int c = 0;
        vector<int>hash(256);
        for(int j = 0;j<t.length();j++){
            hash[t[j]]++;
        }
        for(int j =i;j<s.length();j++){
            if(hash[s[j]]>0){
                hash[s[j]]--;
                c++;
            } 
            if(c==t.length()){
                if(j-i+1<min_l){

                    min_l = j-i+1;
                    ind = i;
                    break;
                }
            }
        }
    }
    cout<<ind<<endl;
    // cout<<s.substr(ind,min_l);
    cout<<slidingwindow(s,t);
}