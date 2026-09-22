#include <bits/stdc++.h>
using namespace std;
 
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    vector<int>arr(3);
	    int n;
	    cin>>n;
	    for(int i =0;i<3;i++){
	        cin>>arr[i];
	    }
	    int mini = *min_element(arr.begin(), arr.end());
	    cout<<n-mini<<endl;
	}
 
}