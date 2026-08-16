#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n;
        cin>>n;
        char s1;
        cin>>s1;
        string s;
        cin>>s;
        vector<int>green_ind;
        vector<int>curr_ind;
        for(int i= 0;i<n;i++){
            if(s[i]==s1){
                curr_ind.push_back(i);
            }
            if(s[i]=='g'){
                green_ind.push_back(i);
            
            }
        }
        int maxi = INT_MIN;
        int ans = 0;
        for(int i= 0;i<n;i++){
            if(s[i]!=s1){
                continue;   
            }
            auto it = lower_bound(green_ind.begin(),green_ind.end(),i);
            int dist = 0;
            if(it!=green_ind.end()){
                dist = *it -i;
            }
            else{
                dist = n-i+green_ind[0];
            
            }
            maxi = max(maxi,dist);
        }
        cout<<maxi<<endl;
        
    }
}