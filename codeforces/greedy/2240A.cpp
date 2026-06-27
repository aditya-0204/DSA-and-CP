#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    
	long long n,k;
	cin>>n>>k;
	long long answer = 0;
	long long mini = min(n,k);
	answer+=mini;
	n-=mini;
	long long total=2;
	while(mini>0&&n>=total){
	    long long take = min(mini,n/total);
	    answer+=take;
	    n-=take*total;
	    mini = take;
	    total<<=1;
	}
	cout<<answer<<endl;
 
	}
}