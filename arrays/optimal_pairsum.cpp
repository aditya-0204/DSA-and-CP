#include<iostream>
#include<vector>
using namespace std;
vector<int> pairsum(vector<int> nums , int target){
    int i = 0;
    int size = nums.size();
    int j = size-1;
    vector<int>ans;
    for(int i = 0;i<size;i++){
        while(i<j){
            if(target>nums[i]+nums[j]){
                i++;
            }
            else if(target<nums[i]+nums[j]){
                j--;
            }
            else{
                ans.push_back(i);
                ans.push_back(j);
                return ans; 
            }
        }
        }
}
int main(){ 
    vector<int> nums = {2,7,11,15};
    int target = 17;
    vector<int> ans = pairsum(nums,target);
    cout<<ans[0]<<ans[1]<<endl;
}