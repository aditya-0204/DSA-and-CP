#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {4,5,6,1,2,3};
    int target = 2;
    int left = 0,right = nums.size() - 1;
    while(left<=right){
        int mid = left + (right-left)/2;
        if(nums[mid]==target){
            cout<<mid<<endl;
            return 0;
        }
        if(nums[left]<=nums[mid]){
            if(nums[left]<=target && target<=nums[mid]){
                right  = mid-1;
            }
            else{
                left = mid+1;
            }
        }
        else{
            if(nums[mid]<=target && target<=nums[right]){
                left = mid+1;
            }
            else right = mid-1;
        }
    }
    cout<<-1<<endl;
}