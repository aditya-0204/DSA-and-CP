#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while (t--)
    {
       long long n;
        cin>>n;
        // asked to find the number of pairs a,b such that lcm(a,b)/gcd(a,b)<=3
        // lcm/gcd ==1 when a==b -> means total n pairs;
        // lcm/gcd ==2 when a==2*b or b==2*a -> means total (n/2) *2 pairs;
        // lcm/gcd ==3 when a==3*b or b==3*a -> means total (n/3) *2 pairs;
        // total pairs = n + (n/2)*2 + (n/3)*
        cout<<n + (n/2)*2 + (n/3)*2<<endl;
    }
    
}