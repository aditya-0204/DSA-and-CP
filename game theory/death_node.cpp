#include<bits/stdc++.h>
using namespace std;
vector<vector<int>>grundy(1001,vector<int>(1001,0));
int calculate(vector<vector<int>>&grundy,int n, int m){
    for(int i = 0;i<1001;i++){
        for(int j = 0;j<1001;j++){
            vector<int>mex(3,0);
            int mex_res = 0;
            if(i-1>=0) mex[grundy[i-1][j]] = 1;
            if(i-2>=0) mex[grundy[i-2][j]] = 1;
            if(j-1>=0) mex[grundy[i][j-1]] = 1;
            if(j-2>=0) mex[grundy[i][j-2]] = 1;
            if(i-1>=0 && j-1>=0) mex[grundy[i-1][j-1]] = 1;
            if(i-2>=0 && j-2>=0) mex[grundy[i-2][j-2]] = 1;
            while(mex[mex_res]) mex_res++;
            grundy[i][j] = mex_res;

        }
    }
    return grundy[n-1][m-1];
}
int main(){
    int t;
    cin>>t;
    calculate(grundy, 1001, 1001);
    while(t--){
        int k;
        cin>>k;
        int ans = 0;
        for(int i=0;i<k;i++){
            int n,m;
            cin>>n>>m;
            ans^=grundy[n-1][m-1];
            if(ans==0) cout<<"Player 2"<<endl;
            else cout<<"Player 1"<<endl;
        }
    }
}