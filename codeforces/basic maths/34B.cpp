#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	vector<int>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	int sum =0;
	int count = 0;
	sort(arr.begin(),arr.end());
	for(int i=0;i<n;i++){
	    if(arr[i]<0 && count<k){
	        sum+=abs(arr[i]);
	        count++;
	    }
	}
	cout<<sum<<endl;
}