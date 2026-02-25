#include<bits/stdc++.h>
using namespace std;
int main() {
	long long n;
	cin>>n;
	vector<int>arr(n-1);
	long long s1 = (n*(n+1))/2;
	long long s2 = 0;
	for(int i =0; i<n-1; i++) {
		cin>>arr[i];
		s2+=arr[i];
	}
	cout<<s1-s2<<endl;

}