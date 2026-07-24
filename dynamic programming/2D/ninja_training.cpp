#include<bits/stdc++.h>
using namespace std;
// memoization
int memoization(vector<vector<int>>&arr,vector<vector<int>>&memo,int day,int last){
    if(day==0){
        int maxi =0;
        for(int task = 0;task<arr[0].size();task++){
            if(task!=last){
                maxi = max(maxi,arr[0][task]);
            }
        }
        return maxi;
    }
    if(memo[day][last]!=-1) return memo[day][last];
    int maxi =0;

    for(int task  = 0;task<arr[0].size();task++){
        if(task!=last){
            int points = arr[day][task] + memoization(arr,memo,day-1,task);
            maxi = max(maxi,points);
        }
    }
    return memo[day][last] = maxi;
}

// tabulation

int tabulation(vector<vector<int>>&arr,vector<vector<int>>&tabu,int day , int last){
    
    for(int day = 1;day<arr.size();day++){
        for(int last = 0;last<arr[0].size()+1;last++){
            int maxi = 0;
            for(int task =0;task<arr[0].size();task++){
                if(last!=task){
                    int points = arr[day][task] + tabu[day-1][task];
                    maxi = max(maxi,points);
                }
            }
            tabu[day][last] = maxi;
        }
    }
    int n= arr.size();
    int m = arr[0].size();
    return tabu[n-1][m];
}
int main(){
    vector<vector<int>>arr = {{10, 40, 70}, {20, 50, 80}, {30, 60, 90}};
    vector<vector<int>>memo(arr.size()+1,vector<int>(arr[0].size()+1,-1));
    int day = arr.size()-1;
    int task = arr[0].size();
    cout<<memoization(arr,memo,day,task)<<endl;
    vector<vector<int>>tabu(arr.size(),vector<int>(arr[0].size()+1,0));
        tabu[0][0] = max(arr[0][1],arr[0][2]);
        tabu[0][1] = max(arr[0][0],arr[0][2]);
        tabu[0][2] = max(arr[0][0],arr[0][1]);
        tabu[0][3] = max(arr[0][0],max(arr[0][1],arr[0][2]));
    cout<<tabulation(arr,tabu,day,task)<<endl;

    //  space optimisation

    for(int i =0)
}