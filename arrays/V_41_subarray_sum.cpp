#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int main()
{
    vector<int> nums = {1,1,1};
    int n = nums.size();
    int target = 2;
    int count = 0;
    // for(int i =0;i<n;i++){
    //     int sum =0;
    //     for(int j = i;j<n;j++){
    //         sum+=nums[j];
    //         if(sum==target){
    //             count++;
    //         }
    //     }

    // }
    // cout<<count;
    int k = target;
    vector<int> prefix(n,0);// create a vector of size n with all values 0
    prefix[0] = nums[0];
    for(int i = 1;i<n;i++){
        prefix[i] = prefix[i-1] + nums[i];

    }
    unordered_map<int,int> m;// prefix sum, frequency
    for(int j = 0;j<n;j++){
        if(prefix[j]==k){
            count++;
        }
        int val = prefix[j]-k;
        if(m.find(val)!=m.end()){
            
            count+=m[val];
        }
        if(m.find(prefix[j]) ==m.end()){
            m[prefix[j]] =0;
        }
        m[prefix[j]]++;
    }
    cout<<count;

    return 0;
}