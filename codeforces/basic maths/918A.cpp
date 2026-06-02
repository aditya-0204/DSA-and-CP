#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	string s = string(n,'o');
	vector<int>fibo;
	fibo.push_back(1);
	fibo.push_back(1);
	while(fibo.back()<=n){
	    int sz = fibo.size();
	    fibo.push_back(fibo[sz-1]+fibo[sz-2]);
	}
	for(int i = 0;i<n;i++){
	    for(int j = 0;j<fibo.size();j++){
	        if(i+1==fibo[j]){
	            s[i] = 'O';
	        }
	    }
	}
	cout<<s<<endl;

}
