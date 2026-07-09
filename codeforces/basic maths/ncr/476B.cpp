#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s1,s2;
	cin>>s1>>s2;
	int n = 0;
	for(int i = 0;i<s1.length();i++){
	    if(s1[i]=='+'){
	        n++;
	    }
	    else{
	        n--;
	    }
	}
	int n2 = 0;
	int ques = 0;
	for(int i =0;i<s2.length();i++){
	    if(s2[i]=='+'){
	        n2++;
	    }
	    else if(s2[i]=='-'){
	        n2--;
	    }
	    else{
	        ques++;
	    }
	}
	int diff = n-n2;
	int r= (ques+diff)/2;
	if(abs(diff)>ques|| (diff+ques)%2){
	    cout<<fixed<<setprecision(12)<<0.0<<endl;
	    return 0;
	}
	long long ans  =1;
	for(int i = 1;i<=r;i++){
	    ans= ans*(ques-r+i)/i;
	}
	int total = pow(2.0,ques);
	cout<<fixed<<setprecision(12)<<ans*1.0/total<<endl;
	

}
