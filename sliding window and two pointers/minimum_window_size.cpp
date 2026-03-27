#include<bits/stdc++.h>
using namespace std;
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
    cout<<s.substr(ind,min_l);
}