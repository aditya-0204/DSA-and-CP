#include <bits/stdc++.h>
using namespace std;
int tabulation(vector<int>&arr,vector<vector<int>>&tabu){
    for(int i = arr.size()-1;i>=0;i--){
        for(int j = 0;j<3;j++){
            int ans = 1+ tabu[i+1][0];
            if((arr[i]==1 || arr[i]==3) && j!=1)ans = min(ans, tabu[i+1][1]);
            if((arr[i]==2 || arr[i]==3) && j!=2) ans = min(ans,tabu[i+1][2]);
            tabu[i][j] = ans;
        }
    }
    return tabu[0][0];
}
int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	}
	vector<vector<int>>tabu(n+1,vector<int>(3,0));
	cout<<tabulation(arr,tabu);

}
