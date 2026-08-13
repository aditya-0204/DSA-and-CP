#include <bits/stdc++.h>
using namespace std;
int divisors(int n){
    int count = 0;
    for(int i = 2;i<=3;i++){
        while(n%i==0){
            count++;
            n = n/i;
        }
    }
    if(n==1) return count;
    return -1;
}
int main() {
	// your code goes here
	int n,m;
	cin>>n>>m;
	int req = m/n;
	if(m%n!=0){
	    cout<<-1<<endl;
	    return 0;
	}
	cout<<divisors(req);

}
