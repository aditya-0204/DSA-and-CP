#include <bits/stdc++.h>
using namespace std;

int main() {
    int t;
    cin>>t;
    while(t--){
        int n,c;
        cin>>n>>c;
        vector<int>arr(n);
        for(int i = 0;i<n;i++){
            cin>>arr[i];
        }
        int count = 0;
        vector<int>ans;
        for(int i = 0;i<n;i++){
            ans.push_back(arr[i]+i+1);
        }
        sort(ans.begin(),ans.end());
        for(int i =0;i<ans.size();i++){
            if(ans[i]<=c){
                c-=ans[i];
                count++;
            }
            else{
                break;
            }
        }
        cout<<count<<endl;
    }

}
