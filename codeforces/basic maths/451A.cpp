#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	int count = 0;
	int p = n*m;
	bool cond = true;
	while(p!=0){
	    n = n-1;
	    m = m-1;
	    p = n*m;
	    count++;
	}
	if(count%2==1){
	    cout<<"Akshat"<<endl;
	}
	else cout<<"Malvika"<<endl;

}
