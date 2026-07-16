#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	long long s;
	cin>>s;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	int low = 0;
	int high = n;
	int ind = 0;
	long long maxi = 0;
	while(low<=high){
	    int mid = low+ (high -low)/2;
	    vector<long long>ans;
	    for(int i = 0;i<n;i++){
	        ans.push_back(arr[i]+1LL*(i+1)*mid);
	        
	    }
	    sort(ans.begin(),ans.end());
	    long long sum = 0;
	    for(int i = 0;i<mid;i++){
	        sum+=ans[i];
	    }
	    if(sum<=s){
	        ind= mid;
	        maxi = sum;
	        low = mid+1;
	    }
	    else{
	        high = mid-1;
	    }
	}
	cout<<ind<<" "<<maxi<<endl;
}
