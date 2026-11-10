#include <bits/stdc++.h>
using namespace std;
long long power(long long a,long long b){
    if(b==0) return 1;
    long long ans = 0;
    long long x = power(a,b/2);
    if(b%2==0){
        ans = x*x;
    }
    else{
        ans = x*x*a;
    }
    return ans;
}
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n);
	    for(int i =0;i<n;i++){
	        cin>>arr[i];
	    }
	    int c0 = count(arr.begin(),arr.end(),0);
	    int c1 = count(arr.begin(),arr.end(),1);
	    cout<<power(2,c0)*c1<<endl;
	    
	}

}
