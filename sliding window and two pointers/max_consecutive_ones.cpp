#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>arr = {1,1,1,0,0,0,1,1,1,1,0};
    int l = 0, r = 0, max_len = 0;
    int k = 2;
    int z = 0;
    while(r<arr.size()){
        if(arr[r]==0){
            z++;
        }
        if(z>k){
            if(arr[l]==0){
                z--;
            }
            l++;
        }
        if(z<=k){
            max_len = max(max_len,r-l+1);
        }
        r++;
    }
    cout<<max_len<<endl;
}