#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	vector<int>arr(3);
	for(int i =0;i<3;i++){
	    cin>>arr[i];
	}
	sort(arr.begin(),arr.end());
	int sum = arr[0]+ arr[1];
	cout<<min(arr[2]-arr[0],sum-arr[0])<<endl;
	
	}

}
