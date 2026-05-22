#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	int mini = INT_MAX;
	vector<int>isprime(200005,true);
	isprime[0] = isprime[1] = false;
	for(int i =2;i*i<200005;i++){
	    if(isprime[i]){
	        for(int j = i*i;j<200005;j+=i){
	            isprime[j] = false;
	        }
	    }
	}
	vector<vector<int>>arr(n,vector<int>(m));
	for(int i = 0;i<n;i++){
	    int count = 0;
	    for(int j =0;j<m;j++){
	        cin>>arr[i][j];
	    }
	}
	for(int i = 0;i<n;i++){
	    int count = 0;
	    for(int j = 0;j<m;j++){
	        for(int k = arr[i][j];;k++){
	            if(isprime[k]==false){
	                count++;
	            }
	            else{
	                break;
	            }
	        }
	    }
	    mini= min(count,mini);
	}
	int mini2 = INT_MAX;
	for(int j = 0;j<m;j++){
	    int count = 0;
	    for(int i = 0;i<n;i++){
	        for(int k  = arr[i][j];;k++){
	            if(isprime[k]==false){
	                count++;
	            }
	            else break;
	        }
	    }
	    mini2= min(count,mini2);
	}
	cout<<min(mini,mini2)<<"\n";
}
