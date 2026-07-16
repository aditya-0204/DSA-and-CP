#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	string s;
	cin>>s;
	int nb,ns,nc;
	cin>>nb>>ns>>nc;
	int pb,ps,pc;
	cin>>pb>>ps>>pc;
	long long r;
	cin>>r;
	long long needb = 0,needs = 0,needc = 0;
	needb = count(s.begin(),s.end(),'B');
	needs = count(s.begin(),s.end(),'S');
	needc = count(s.begin(),s.end(),'C');
	long long low = 0;
	long long answer = 0;
	long long high = 1e15+1;
	while(low<=high){
	    long long mid = low + (high -low)/2;
	    long long x = max(0LL,(needb*mid-nb))*pb;
	    long long y = max(0LL,(needs*mid-ns))*ps;
	    long long z = max(0LL,(needc*mid-nc))*pc;
	    if(x+y+z<=r){
	        answer = mid;
	        low = mid+1;
	    }
	    else{
	        high =mid-1;
	    }
	    
	}
	cout<<answer<<endl;
	

}
