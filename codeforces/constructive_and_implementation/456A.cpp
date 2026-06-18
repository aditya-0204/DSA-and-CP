#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arra(n);
	vector<int>arrb(n);
	for(int i =0;i<n;i++){
	    cin>>arra[i];
	    cin>>arrb[i];
	}
	vector<pair<int,int>>vp;
	for(int i  =0;i<n;i++){
	    vp.push_back({arra[i],arrb[i]});
	    
	}
	sort(vp.begin(),vp.end());
	string s = "Poor Alex";
	for(int i = 0;i<n-1;i++){
	    if(vp[i].first<vp[i+1].first && (vp[i].second)>vp[i+1].second){
	        s = "Happy Alex";
	        break;
	    }
	}
	cout<<s<<endl;

}
