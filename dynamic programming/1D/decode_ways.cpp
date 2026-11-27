#include<bits/stdc++.h>
using namespace std;
// recursion
int recursion(string s, int i){
    int total = 0;
    if(i==s.length()) return 1;
    int single = 0;
    if(s[i]-'0'>0){
        single = recursion(s,i+1);
    }
    else{
        single = 0;
    }
    int both = 0;
    int digit = 0;
    if(i+1<s.length())digit = (s[i]-'0')*10 + s[i+1]-'0';
    if(digit>=10 && digit<=26){
        both =  recursion(s,i+2);
    }
    else{
        both = 0;
    }
    return total = single + both;
}

// memoization
int memoization(string s,int i, vector<int>&memo){
    int total = 0;
    if(i==s.length())return 1;
    int single = 0;
    if(memo[i]!=-1) return memo[i];
    if(s[i]-'0'>0){
        single = memoization(s,i+1,memo);
    }
    int both = 0;
    int digit = 0;
    if(i+1<s.length()) digit = (s[i]-'0')*10 + (s[i+1]-'0');
    if(digit>=10 && digit<=26){
        both = memoization(s,i+2,memo);
    }
    total = single + both;
    return memo[i] =total;
}

// tabulation
int tabulation(string s,vector<int>&tabu){
    tabu[s.length()] = 1;
    for(int i = s.length()-1;i>=0;i--){
        int single  = 0;
        if(s[i]-'0'>0){
            single = tabu[i+1];
        }
        int both = 0;
        int digits = (s[i]-'0')*10 + (s[i+1]-'0');
        if(digits>=10 && digits<=26){
            both = tabu[i+2];
        }
        tabu[i] = single + both;
    }

    return tabu[0];
}
int main(){
    string s ="12";
    cout<<recursion(s,0)<<endl;
    vector<int>memo(s.length(),-1);
    cout<<memoization(s,0,memo)<<endl;
    vector<int>tabu(s.length()+1,0);
    cout<<tabulation(s,tabu);
}