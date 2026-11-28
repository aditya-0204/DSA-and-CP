#include<bits/stdc++.h>
using namespace std;
// recusion
bool recusion(string s1, string s2, string s3,int i,int j,int k){
    bool first = false;
    if(i==s3.length()){
        return j==s1.length()&&k==s2.length();
    }
    if(i<s3.length() && j<s1.length() && s1[j]==s3[i]){
        first = recusion(s1,s2,s3,i+1,j+1,k);
    }
    bool second = false;
    if(i<s3.length() &&  k<s2.length() && s2[k]==s3[i]){
        second = recusion(s1,s2,s3,i+1,j,k+1);
    }
    return first ||second;

}
// memoization
bool memoization(string s1,string s2,string s3,int i,int j, int k, vector<vector<int>>&memo){
    bool first = false;
    bool second = false;
    if(i==s3.length()){
        return j==s1.length()&&k==s2.length();
    }
    if(memo[j][i]!=-1){
        return memo[j][i];
    }
    if(i<s3.length() && j<s1.length() && s1[j]==s3[i]){
        first = memoization(s1,s2,s3,i+1,j+1,k,memo);
    }
    if(i<s3.length() &&  k<s2.length() && s2[k]==s3[i]){
        second = memoization(s1,s2,s3,i+1,j,k+1,memo);
    }
    return memo[j][i] = first ||second;
}

//tabulation 
bool tabulation(string s1, string s2, string s3,vector<vector<int>>&tabu){
    for(int i = s3.length() ;i>=0;i--){
        for(int j = s1.length();j>=0;j--){
            bool first = false;
            bool second = false;
            if(i==s3.length()){
                tabu[j][i] = j==s1.length() && (i-j)==s2.length();
                continue;
            }
            if(j<s1.length()&& s1[j]==s3[i]){
                first = tabu[j+1][i+1];
            }
            if((i-j)<s2.length() && s2[i-j]==s3[i]){
                second = tabu[j][i+1];
            }
            tabu[j][i] = first||second;
        }

    }
    return tabu[0][0];
}
int main(){
    string s1 = "aabcc", s2 = "dbbca",s3 = "aadbbcbcac";
    cout<<recusion(s1,s2,s3,0,0,0)<<endl;
    vector<vector<int>>memo(s1.length()+1,vector<int>(s3.length()+1,-1));
    cout<<memoization(s1,s2,s3,0,0,0,memo);
    vector<vector<int>>tabu(s1.length()+1,vector<int>(s3.length()+1,0));
    cout<<tabulation(s1,s2,s3,tabu)<<endl;
}