#include<bits/stdc++.h>
using namespace std;
//recursion
bool recursion(unordered_set<string>&st,string s,int ind){
    if(ind==s.size()) return true;
    for(int i = ind;i<s.length();i++){
        string temp = s.substr(ind,i-ind+1);
        if(st.find(temp)!=st.end()){
            if(recursion(st,s,i+1)){
                return true;
            }
        }
    }
    return false;

}
//memoization
bool memoization(unordered_set<string>&st,string s,int ind,vector<int>&memo){
    if(ind==s.length()) return true;

    if(memo[ind]!=-1){
        return memo[ind];
    }
    for(int i =ind;i<s.length();i++){
        string temp = s.substr(ind,i-ind+1);
        if(st.find(temp)!=st.end()){
            if(memoization(st,s,i+1,memo)){
                return memo[ind] = true; 
            }
        }
    }
    return memo[ind] = false;
}

// tabulation
bool tabulation(unordered_set<string>&st, string s, vector<int>&tabu){
    tabu[s.length()]=1;
    for(int i = s.length()-1;i>=0;i--){
        for(int j = i;j<s.length();j++){
            string temp = s.substr(i,j-i+1);
            if(st.find(temp)!=st.end()){
                if(tabu[j+1]){
                    tabu[i] = true;
                    break;
                }
            }
        }
    }
    return tabu[0];
}
int main(){
    string s = "catsandog";
    vector<string>wordDict = {"cats","dog","sand","and","cat"};
    unordered_set<string>st ( wordDict.begin(),wordDict.end());
    cout<<recursion(st,s,0);
    vector<int>memo(s.size(),-1);
    cout<<memoization(st,s,0,memo); 
    vector<int>tabu(s.length()+1,0);
    cout<<"Tabulation:"<<tabulation(st,s,tabu)<<endl;
}