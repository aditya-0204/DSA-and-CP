#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	int j = 0;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	long long sum = 0;
	for(int i = 0;i<k;i++){
	    sum+=arr[i];
	}
	int ind = 0;
	long long mini  = sum;
	for(int i = k;i<n;i++){
	    sum+=arr[i];
	    sum-=arr[i-k];
	    if(sum<=mini){
	        mini = sum;
	        ind = i-k+1;
	    }
	}
	cout<<ind+1<<endl;

}
