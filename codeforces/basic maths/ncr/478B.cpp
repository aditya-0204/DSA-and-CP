#include <bits/stdc++.h>
using namespace std;
int main() {
	// your code goes here
	long long n,m;
	cin>>n>>m;
	// maximum 
	long long answer = (n-m+1)*(n-m)/2;
	// minimum 
	long long answer2 = (n%m)*(n/m +1)*(n/m)/2 + (m-n%m)*((n/m)*(n/m -1)/2);
	cout<<answer2<<" "<<answer<<endl;
	

}
