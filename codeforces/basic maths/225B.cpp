#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    long long s, k;
    cin >> s >> k;
    vector < long long > arr;
    arr.push_back(1);
    while (arr.back() <= s) {
        
        int sz = max(0LL,(long long)arr.size()-k);
        long long sum = 0;
        for (int i = sz; i < arr.size(); i++) {
            sum += arr[i];
        }
        arr.push_back(sum);
    }
    vector<long long>ans;
    for(int i = arr.size()-1;i>=0;i--){
        if(arr[i]<=s){
            ans.push_back(arr[i]);
            s-=arr[i];
        }
    }
    if(ans.size()==1){
    ans.push_back(0);
    }
    cout<<ans.size()<<endl;
    for(int i =0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}