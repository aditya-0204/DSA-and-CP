#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	vector<int>arr(k);
	for(int i = 0;i<k;i++){
	    cin>>arr[i];
	}
	int mini = INT_MAX;
	sort(arr.begin(),arr.end());
	for(int i = 0;i<=k-n;i++){
	    int diff = abs(arr[i]-arr[i+n-1]);
	    mini =min(diff,mini);
	}
	cout<<mini<<endl;
 
}