#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	sort(arr.begin(),arr.end());
	int m;
	cin>>m;
	for(int i =0;i<m;i++){
	    int q;
	    cin>>q;
	    int it = upper_bound(arr.begin(), arr.end(), q)- arr.begin();
	    cout<<it<<endl;
	}

}
