#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n,l,r;
	    cin>>n>>l>>r;
	    vector<int>arr(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr[i];
	    }
	    long long count = 0;
	    sort(arr.begin(),arr.end());
	    for(int i = 0;i<n;i++){
	        int  x = l - arr[i];
	        int y = r - arr[i];
	        int left = std::lower_bound(arr.begin()+i+1, arr.end(), x)-arr.begin();
	        int right = std::upper_bound(arr.begin()+i+1, arr.end(), y)-arr.begin();
	        count+=right -left;
	    }
	    cout<<count<<endl;
	}
	

}
