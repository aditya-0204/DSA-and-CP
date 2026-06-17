#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i= 0;i<n;i++){
	    cin>>arr[i];
	}
	int m;
	cin>>m;
	vector<long long>marr(m);
	for(int i = 0;i<m;i++){
	    cin>>marr[i];
	}
	vector<long long>ans;
	long long ans1 = 0;
	for(int i = 0;i<n;i++){
	    ans1+=arr[i];
	    ans.push_back(ans1);
	}
	for(int i= 0;i<m;i++){
	    cout<<lower_bound(ans.begin(), ans.end(), marr[i])-ans.begin() +1<<endl;
	}

}
