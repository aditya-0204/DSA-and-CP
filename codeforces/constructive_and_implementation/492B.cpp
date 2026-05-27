#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	long long n,l;
	cin>>n>>l;
	vector<long long>arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	
	sort(arr.begin(),arr.end());
	double maxi  = INT_MIN;
	for(int i =  0;i<arr.size()-1;i++){
	    double dif = (double)(arr[i+1] -arr[i]);
	    dif = dif/2;
	    maxi  = (double)max(maxi,dif);
	}
	maxi = max(maxi,(double)max(arr[0]-0,l-arr[n-1]));
	cout<<fixed<<setprecision(10)<<maxi<<endl;

}
