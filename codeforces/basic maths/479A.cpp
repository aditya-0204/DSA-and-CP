#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int a,b,c;
	cin>>a>>b>>c;
	int a1= a+b+c;
	int a2 = a*b*c;
	int a3 = a*(b+c);
	int a5 = c*(b+a);
	int a6 = a*b+c;
	int a8 = b*c+a;
	cout<<max({a1,a2,a3,a5,a6,a8})<<endl;

}
