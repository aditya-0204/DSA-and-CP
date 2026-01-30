#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int>num = {1,1,1,2,2,2,2};
    int n = num.size();
    int freq = 0 ;int ans = 0;
    for(int i = 0;i<n;i++){
        if(freq ==0){
            ans = num[i];
        }
        if(ans ==num[i]){
            freq++;
        }
        else{
            freq--;
        }
    }
    int count = 0;
    for(int val :num){
        if(val==ans){
            count++;
        }
    }
    if(count>n/2){
        cout<<ans;
    }
    else{
        cout<<-1;
    }
    return 0;
}