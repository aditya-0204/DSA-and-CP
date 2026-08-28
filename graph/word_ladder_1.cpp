#include<bits/stdc++.h>
using namespace std;
int main(){
    string beginword = "hit";
    string endword = "cog";
    vector<string>arr = {"hot","dot","dog","lot","log","cog"};
    unordered_set<string>st(arr.begin(),arr.end());
    queue<pair<string,int>>qp;
    qp.push({beginword,1});
    st.erase(beginword);
    while(!qp.empty()){
        string org_word  = qp.front().first;
        int steps = qp.front().second;
        qp.pop();
        if(org_word==endword){
            cout<<steps<<endl;
            return 0;
        }
        for(int i =0;i<org_word.length();i++){
            char org = org_word[i];
            for(char ch = 'a';ch<='z';ch++){
                org_word[i] = ch;
                if(st.find(org_word)!=st.end()){
                    st.erase(org_word);
                    qp.push({org_word,steps+1});
                }
            }
            org_word[i] = org;
        }
    }
    cout<<0<<endl;
}