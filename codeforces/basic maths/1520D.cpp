#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    unordered_map<int,int>mp;
	    for(int i= 0;i<n;i++){
	        cin>>arr[i];
	        int diff = arr[i]-(i+1);
	        mp[diff]++;
	    }
	    long long answer = 0;
	    for(auto it:mp){
	        long long x = it.second;
	        x = 1LL*x*(x-1)/2;
	        answer+=x;
	    }
	    cout<<answer<<endl;
	}

}
