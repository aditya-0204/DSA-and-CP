#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        int n,k,a,b;
        cin>>n>>k>>a>>b;
        vector<pair<long long,long long>>vp(n);
        for(int i = 0;i<n;i++){
            long long x,y;
            cin>>x>>y;
            vp[i].first =x;
            vp[i].second = y;
        }
        long long mini_A = LLONG_MAX;
        long long mini_B = LLONG_MAX;
        for(int i =0;i<k;i++){
            long long x_cor = vp[a-1].first;
            long long y_cor = vp[a-1].second;
            long long x_cor2 = vp[b-1].first;
            long long y_cor2 = vp[b-1].second;
            mini_A = min(mini_A,abs(x_cor-vp[i].first)+abs(y_cor-vp[i].second));
            mini_B = min(mini_B,abs(x_cor2-vp[i].first)+abs(y_cor2-vp[i].second));
            
        }
        long long direct = abs(1LL*vp[a-1].first - vp[b-1].first) + abs(1LL*vp[a-1].second - vp[b-1].second);
        if(a<=k && b<=k){
            cout<<0<<endl;
        }
        else{
            if(k==0){
                long long diff_x = abs(vp[b-1].first-vp[a-1].first);
                long long diff_y = abs(vp[b-1].second-vp[a-1].second);
                cout<<diff_y+diff_x<<endl;
            }
            else{
                cout<<min(mini_A+mini_B,direct)<<endl;
            }
        }
    }
}