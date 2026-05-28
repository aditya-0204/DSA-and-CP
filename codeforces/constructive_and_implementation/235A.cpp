#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	if(n==1){
	    cout<<1<<endl;
	    return 0;
	}
	if(n==2){
	    cout<<2<<endl;
	    return 0;
	}
	int first = n;
	int second = n-1;
	int third = n-2;
	long long ans1 =third*(long long)first*second/gcd(third,(long long)first*second);
	long long ans2 = (third-1)*(long long)first*second/gcd(third-1,(long long)first*second);
	long long ans3 = (third-1)*(long long)second*third/gcd(third-1,(long long)second*third);
	cout<<max(max(ans1,ans2),ans3)<<endl;
	

}
