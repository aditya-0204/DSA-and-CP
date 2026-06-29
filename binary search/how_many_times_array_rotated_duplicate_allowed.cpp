#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {4,5,6,1,1,2,3,4,4};
    int left = 0,right =nums.size()-1;
    int mini = INT_MAX;
    int ind =-1;
    while(left<=right){
        int mid = left + (right-left)/2;
        if(nums[left]==nums[mid] && nums[mid]==nums[right]){
            if(nums[left] < mini || (nums[left] == mini && (ind == -1 || left < ind))){
                mini = nums[left];
                ind = left;
            }
            left++;
            right--;
            continue;
        }
        if(nums[left]<=nums[mid]){
            if(nums[left] < mini || (nums[left] == mini && (ind == -1 || left < ind))){
                ind = left;
                mini =nums[left];
            }
            left = mid+1;
        }
        else{
            if(nums[mid] < mini || (nums[mid] == mini && (ind == -1 || mid < ind))){
                ind = mid;
                mini = nums[mid];
            }
            right = mid-1;
        }
    }
    while(ind > 0 && nums[ind-1] == mini){
        ind--;
    }
    cout<<ind<<endl;
}
