#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<char>>arr(n,vector<char>(m));
    int count = 0;
    for(int i = 0;i<n;i++){
        for(int j = 0;j<m;j++){
            cin>>arr[i][j];
            if(arr[i][j] == 'W'||arr[i][j] == 'G'||arr[i][j] == 'B'){
                count++;
            }

        }
    }
    if(count ==(n*m)){
        cout<<"#Black&White"<<endl;
    }
    else {
        cout<<"#Color"<<endl;
    }

}