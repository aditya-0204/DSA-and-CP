#include<bits/stdc++.h>
using namespace std;
int main() {
	long long n;
	cin>>n;
	vector<int>ans;
	if(n==2 || n==3) {
		cout<<"NO SOLUTION"<<endl;
	}
	else if(n==4){
	    cout<<"2 4 1 3"<<endl;
	}
	else {
		for( long long i = 1; i<=n; i=i+2) {
			ans.push_back(i);
		}
		for(long long i = 2; i<=n; i=i+2) {
			ans.push_back(i);
		}
		for(long long i = 0; i<n; i++) {
			cout<<ans[i]<<" ";
		}
	}
	return 0;

}