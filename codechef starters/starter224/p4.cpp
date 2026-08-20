#include <bits/stdc++.h>

using namespace std;

int main() {
    // your code goes here
    int t;
    cin >> t;
    while (t--) {
        long long b, g, x, y, n;
        cin >> b >> g >> x >> y >> n;
        long long  rooms = (b+g+n-1)/n;
        if(x+y>n){
            cout<<-1<<endl;
            continue;
        }
        if(rooms*x<=b && rooms*y<=g){
            cout<<rooms<<endl;
        }
        else cout<<-1<<endl;
        
    }

}