#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	vector<long long>arr(10005);
	arr[0] = 0;
	arr[1] = 1;
	arr[2] = 4;
	for(int i= 3;i<arr.size();i++){
	    arr[i] = 1LL*i*(i+1)/2 + arr[i-1];
	}
	int n;
	cin>>n;
	cout<<std::upper_bound(arr.begin(), arr.end(), n)-arr.begin()-1;
	
	

}
