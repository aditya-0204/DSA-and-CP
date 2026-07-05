#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	int mini= INT_MAX;
	int ind = 0;
	for(int i = 1;i<=5;i++){
	   if(mini>=n/i){
	   mini = min(mini,n/i);
	   ind = i;
	   }
	}
	n = n%ind;
	if(n!=0){
	    mini++;
	}
	cout<<mini<<endl;

}
