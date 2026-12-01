#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,q;
	cin>>n>>q;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	for(int i =0;i<q;i++){
	    int x;
	    cin>>x;
	    int p = find(arr.begin(),arr.end(),x)-arr.begin();
	    cout<<p+1<<" ";
	    rotate(arr.begin(),arr.begin()+p,arr.begin()+p+1);
	}
	

}
