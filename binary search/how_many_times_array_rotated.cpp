#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>nums = {4,5,6,1,2,3};
    int left = 0,right = nums.size()-1;
    int mini =INT_MAX;
    int ind = -1;
    while(left<=right){
        int mid = left + (right-left)/2;
        if(nums[left]<=nums[mid]){
            if(nums[left]<=mini){
                ind = left;
                mini = nums[left];
            }
            left = mid+1;
        }
        else{
            if(nums[mid]<=mini){
                ind = mid;
                mini = nums[mid];
            }
            right = mid-1;
        }

    }
    cout<<ind<<endl;

}