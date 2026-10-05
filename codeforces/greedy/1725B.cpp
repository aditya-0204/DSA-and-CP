#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	long long n,d;
	cin>>n>>d;
	vector<long long>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	sort(arr.begin(),arr.end());
	reverse(arr.begin(),arr.end());
	int ans =0;
	int left = 0;
	int right = n-1;
	while(left<=right){
	    int strong = arr[left];
	    int req = d/strong + 1;
	    if(req>right -left +1){
	        break;
	    }
	    ans++;
	    left++;
	    right = right - req+1;
	}
	cout<<ans<<endl;
	

}
