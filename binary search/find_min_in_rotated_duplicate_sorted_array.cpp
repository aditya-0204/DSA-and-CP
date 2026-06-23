#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums ={2,3,4,2};
    int left = 0, right = nums.size()-1;
    int mini = INT_MAX;
    while(left<=right){
        int mid = left+(right-left)/2;
        if(nums[left]==nums[mid] && nums[mid]==nums[right]){
            mini = min(mini,nums[left]);
            left++;
            right--;
        }
        else
        if(nums[left]<=nums[mid]){
            mini = min(mini,nums[left]);
            left = mid+1;
        }
        else{
            mini =min(mini,nums[mid]);
            right = mid-1;
        }
    }
    cout<<mini<<endl;
}