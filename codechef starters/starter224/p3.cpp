#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    vector<int>freq(26,	0);
	    for(int i=0;i<n;i++){
	        freq[tolower(s[i])-'a']++;
	    }
	    sort(freq.begin(),freq.end());
	    cout<<freq[25]+freq[24]<<endl;
	}

}
