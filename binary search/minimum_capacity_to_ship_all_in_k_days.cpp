#include<bits/stdc++.h>
using namespace std;
    bool possible(vector<int>&weights,int days,int capacity){
        int c =1;
        long long sum = 0;
        for(int i =0;i<weights.size();i++){
            sum+=weights[i];
            if(sum>capacity){
                c++;
                sum = weights[i];
            }
        }
        return (c<=days);

    }

    int main(){
        vector<int> weights = {1,2,3,4,5,6,7,8,9,10};
        int days = 5;
        int low = *max_element(weights.begin(),weights.end());
        int maxi = accumulate(weights.begin(),weights.end(),0);
        int high = maxi;
        while(low<=high){
            int mid = low + (high -low)/2;
            if(possible(weights, days,mid)){
                high = mid -1;
            }
            else{
                low = mid +1;
            }
        }
        cout<< low;
    }