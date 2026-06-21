#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,k;
	cin>>n>>k;
	int c = 0;
	vector<int>arr(n);
	for(int i = 0;i<n;i++) {
	    cin>>arr[i];
	    if(arr[i]>=arr[k-1] &&arr[i]>0){
	        c++;
	    }
	}
	cout<<c<<endl;

}
