#include<bits/stdc++.h>
using namespace std;
int solve(int n, int a, int b, int c,int mid) {
    // Implementation for finding the nth ugly number
    long long div_a_b = (1LL*a*b/__gcd(a,b));
    long long div_a_c = (1LL*a*c/__gcd(a,c));
    long long div_b_c = (1LL*b*c/__gcd(b,c));
    long long  div_a_b_c = div_a_b/__gcd(div_a_b,(long long)c)*c;
    return mid/a + mid/b + mid/c - mid/div_a_b - mid/div_a_c - mid/div_b_c + mid/div_a_b_c;
}
int main(){
    int n = 3, a = 2, b = 3, c = 5;
    int low = 1, high = 2e9;
    int ans = 0;
    while(low<=high){
        int mid = low + (high-low)/2;
        if(solve(n,a,b,c,mid)>=n){
            ans = mid;
            high = mid-1;
        }
        else{
            low = mid+1;
        }
    }
    cout << ans << endl;
}