#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {6,7,8,1,1,2,2,4};
    int left = 0,right = nums.size()-1;
    int target = 0;
    while(left<=right){
        int mid = left + (right-left)/2;
        if(nums[mid]==target){
            cout<<"Found"<<endl;
            return 0;
        }
        if(nums[left]==nums[mid] && nums[mid]==nums[right]){
            left++;
            right--;
            continue;
        }
        if(nums[left]<=nums[mid]){
            if(nums[left]<=target && target<=nums[mid]){
                right = mid-1;
            }
            else left = mid+1;
        }
        else{
            if(nums[mid]<=target && target<=nums[right]){
                left = mid+1;

            }
            else right = mid-1;
        }
    }
    cout<<"NOt FOUNd"<<endl;
}