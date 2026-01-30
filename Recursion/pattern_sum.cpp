#include<bits/stdc++.h>
using namespace std;
void sump(int i,vector<int>&arr,int n, vector<int>&ans,int sum,int &total_sum){
    if(i==n){
        if(sum==total_sum){
            for(auto it:ans){
                cout<<it<<" ";

            }
            cout<<endl;
        }
        return;
    }
    //pick
    ans.push_back(arr[i]);
    total_sum+=arr[i];
    sump(i+1,arr,n,ans,sum,total_sum);
    total_sum-=arr[i];
    ans.pop_back();

    // not pick 
    sump(i+1,arr,n,ans,sum,total_sum);


}
int main(){
    vector<int> arr = {1,2,1};
    int n = arr.size();
    int sum =2;
    int total_sum =0;
    vector<int>ans;
    sump(0,arr,n,ans,sum,total_sum);
    return 0;
}