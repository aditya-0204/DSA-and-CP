#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int n;
	cin>>n;
	vector<int>arr(n);
	int ones = 0;
	int two = 0;
	int three = 0;
	int four = 0;
	for(int i = 0;i<n;i++){
	    cin>>arr[i];
	    if(arr[i]==1){
	        ones++;
	    }
	    else if(arr[i]==2){
	        two++;
	    }
	    else if(arr[i]==3){
	        three++;
	    }
	    else four++;
	}
	int total =0;
	total+=four;
	int onethree= min(ones,three);
	if(three>0){
	    
	ones -= onethree;
	three -= onethree;
	total+=onethree;
	}
	total+=ones/4;
	ones = ones%4;
	total+=three;
	total+=(2*two)/4;
	two = (two*2)%4;
	if(ones+two >4){
	    total+=2;
	}
	else if(ones+two <=4 && ones+two>0){
	    total+=1;
	}
	cout<<total<<endl;
	
	
	
}
