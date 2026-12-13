#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	long long n,k,x;
	cin>>n>>k>>x;
	vector<long long >arr(n);
	for(int i =0;i<n;i++){
	    cin>>arr[i];
	}
	sort(arr.begin(),arr.end());
	vector<long long>gaps;
	long long grps = 0;
	long long covered = 0;
	for(int i =0;i<n-1;i++){
	    long long diff = arr[i+1]-arr[i];
	    if(diff>x){
	        gaps.push_back((diff-1)/x);
	    }
	}
	sort(gaps.begin(),gaps.end());
	int total_grps = gaps.size()+1;
	for(int i =0;i<gaps.size();i++){
	    if(k>=gaps[i]){
	        k-=gaps[i];
	        total_grps--;
	    }
	    else{
	        break;
	    }
	}
	cout<<total_grps<<endl;
	

}
