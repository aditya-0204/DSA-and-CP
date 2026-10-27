#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	vector<pair<int,int>>vp;
	for(int i =0;i<t;i++){
	    int a,b;
	    cin>>a>>b;
	    vp.push_back({a,b});
	}
	int c = 0;
	for(int i = 0;i<vp.size();i++){
	    for(int j = 0;j<vp.size();j++){
	        int f = vp[i].first;
	        int s = vp[j].second;
	        if(f==s){
	            c++;
	        }
	    }
	}
	cout<<c<<endl;

}
