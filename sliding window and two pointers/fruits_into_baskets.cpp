#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> fruits = {1, 2, 3, 2, 2};
    int l = 0, r =0, max_len = 0;
    unordered_map<int,int>count;
    while(r<fruits.size()){
        count[fruits[r]]++;
        if(count.size()>2){
            count[fruits[l]]--;
            if(count[fruits[l]]==0){
                count.erase(fruits[l]);
            }
            l++;
        }
        max_len  = max(max_len, r-l+1);
        r++;
    }
    cout<<max_len<<endl;
}