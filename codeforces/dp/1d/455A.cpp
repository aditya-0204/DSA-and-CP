#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	vector<int>arr(t);
	for(int i = 0;i<t;i++){
	   cin>>arr[i];
	}
	int maxi = *std::max_element(arr.begin(), arr.end());
	vector<long long>freq(maxi+1,0);
	for(int i =0;i<t;i++){
	    freq[arr[i]]++;
	}
	long long prev1 = 1*freq[1];
	long long prev2 = max(1*freq[1],2*freq[2]);
	int ans = 0;
	for(int i = 3;i<freq.size();i++){
	    long long pick = i*freq[i] + prev1;
	    long long notpick= prev2;
	    long long curr = max(pick,notpick);
	    prev1 = prev2;
	    prev2 = curr;
	}
	cout<<prev2<<endl;

}
