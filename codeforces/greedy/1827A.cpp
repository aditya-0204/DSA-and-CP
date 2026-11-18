#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr1(n);
	    vector<int>arr2(n);
	    for(int i = 0;i<n;i++){
	        cin>>arr1[i];
	    }
	    for(int i = 0;i<n;i++){
	        cin>>arr2[i];
	    }
	    sort(arr1.begin(),arr1.end());
	    sort(arr2.begin(),arr2.end());
	    long long answer = 1;
	    for(int i = 0;i<n;i++){
	        int small = lower_bound(arr2.begin(), arr2.end(), arr1[i])-arr2.begin(); 
	        int avail  = abs(small -i);
	        answer = (avail*answer)%(1000000000+7);
	    }
	    cout<<answer<<endl;
	}

}
