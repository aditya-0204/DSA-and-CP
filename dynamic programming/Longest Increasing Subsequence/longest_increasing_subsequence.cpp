#include<bits/stdc++.h>
using namespace std;
int longest_increasing_sub(vector<int>&arr){
    vector<int>temp;
    temp.push_back(arr[0]);
    int len = 1;
    for(int i = 0;i<arr.size();i++){
        if(arr[i]>temp.back()){
            temp.push_back(arr[i]);
            len++;
        }
        else{
            int ind = lower_bound(temp.begin(),temp.end(),arr[i]) - temp.begin();
            temp[ind] = arr[ind];
        }
    }
    // return temp.size();
    return len; // a little bit faster the temp.size()
}
int main(){
    vector<int>arr = {10, 9, 2, 5, 3, 7, 101, 18};
    cout<<longest_increasing_sub(arr);
    return 0;
}