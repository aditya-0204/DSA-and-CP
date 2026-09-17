#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {3,2,2,4,3};
    int target = 3;
    int l = 0,r =0;
    int sum = 0;
    int len = 0;
    int curr = INT_MAX;
    int prev = INT_MAX;
    vector<int>best(arr.size(),INT_MAX);
    while(r<arr.size()){
        sum+=arr[r];
        while(sum>target){
            sum-=arr[l];
            l++;
        }
        if(sum==target){
            len = r-l+1;
            if(l>0 && best[l-1]!=INT_MAX){
                curr = min(curr,best[l-1]+len);
            }
            prev = min(prev,len);
        }
        best[r] = prev;
        r++;
    }
    if(curr==INT_MAX)cout<<-1<<endl;
    else cout<<curr<<endl;
}