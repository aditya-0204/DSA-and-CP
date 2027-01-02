#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	vector<long long>pre_comp(n+1);
	pre_comp[0] = 0;
	for(int i =1;i<=n;i++){
	    pre_comp[i] = pre_comp[i-1] + arr[i-1];
	}
	sort(arr.begin(),arr.end());
	vector<long long>for_qu(n+1);
	for_qu[0] =0;
	for(int i = 1;i<=n;i++){
	    for_qu[i] = for_qu[i-1] + arr[i-1];
	}
	int q;
	cin>>q;
	for(int i = 0;i<q;i++){
	    int tp;
	    cin>>tp;
	    int l,r;
	    cin>>l>>r;
	    if(tp==1){
	        cout<<pre_comp[r] - pre_comp[l-1]<<"\n";
	    }
	    else{
	        cout<<for_qu[r] - for_qu[l-1]<<"\n";
	    }
	}

}
