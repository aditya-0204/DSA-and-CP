#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	vector<int>arr ={3, 3,2 };
	int xorr = 0;
	for(int i =0;i<arr.size();i++){
	    xorr^=arr[i];
	}
	
	if(xorr==0) cout<<"Player 1"<<endl;
	else{
	    if(arr.size()%2==0) cout<<"Player 1"<<endl;
	    else cout<<"PLayer 2"<<endl;
	}
	
}
