#include <bits/stdc++.h>
using namespace std;
bool check(int mid,int k,vector<int>&arr){
    vector<int>temp(arr.begin(),arr.begin()+mid);
    sort(temp.rbegin(),temp.rend());
    long long h = 0;
    for(int i =0;i<mid;i+=2){
        h+=temp[i];
    }
    return h<=k;
}
int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	int low = 1, high = n;
	int ans = 0;
	while(low<=high){
	    int mid = low + (high -low)/2;
	    if(check(mid,k,arr)){
	        ans = mid;
	        low = mid+1;
	    }
	    else{
	        high = mid-1;
	    }
	}
	cout<<ans<<endl;

}
