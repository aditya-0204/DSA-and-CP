#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<vector<int>>arr = {{0,0,1,1,1},{0,0,0,1,1},{0,0,0,0,1},{1,1,1,1,1},{0,0,1,1,1}};
    int max_count = 0;
    int n = arr.size();
    int ind = -1;
    for(int i= 0;i<n;i++){
        int count_1 =lower_bound(arr[i].begin(),arr[i].end(),1)-arr[i].begin();
        count_1 = n - count_1;
        if(count_1>max_count){
            max_count = count_1;
            ind = i;
        }
    }
    cout<<ind+1<<endl;
}