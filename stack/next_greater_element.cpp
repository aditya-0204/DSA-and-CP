#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums1 = {4,1,2},num2 = {1,3,4,2};
    stack<int>st;
    map<int,int>mp;
    for(int i= num2.size()-1;i>=0;i--){
        while(st.size()>0 && st.top()<=num2[i]){
            st.pop();
        }
        if(st.empty()){
            mp[num2[i]] = -1;
        }
        else{
            if(st.top()>num2[i]){
                mp[num2[i]] = st.top();
            } 
        }
        st.push(num2[i]);
    }
    vector<int>ans;
    for(int i =0;i<nums1.size();i++){
        ans.push_back(mp[nums1[i]]);
    }
    for(int i =0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}