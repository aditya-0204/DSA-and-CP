#include <bits/stdc++.h>
using namespace std;
int main()
{
    vector<int> arr = {10, 9, 2, 5, 3, 7, 101, 18};
    vector<int> dp2(arr.size(), 1),hash(arr.size());
    int maxi =1;
    int last_ind = 0;
    for (int i = 0; i < arr.size(); i++)
    {
        hash[i] = i;
        for (int prev = 0; prev < i; prev++)
        {
            if (arr[prev] < arr[i] && 1+dp2[prev] > dp2[i])
            {
                dp2[i] = 1 + dp2[prev];  
                hash[i] = prev;
            }
        }
        if(dp2[i]>maxi){
            maxi = dp2[i];
            last_ind = i; // we are storing that index where the value is maximum in the dp vector
        }
    }

    vector<int>lis;
    lis.push_back(arr[last_ind]); // we are pushing that maximum value because we are accessing the values from the last
    while(hash[last_ind]!=last_ind){ // at the end both will get same that's why we are checking this condition 
        last_ind= hash[last_ind];
        lis.push_back(arr[last_ind]);
    } 
    reverse(lis.begin(),lis.end());
    for(auto it:lis){
        cout<<it<<" ";
    }
    cout<<endl;
    cout << *max_element(dp2.begin(), dp2.end());
    return 0;
}   