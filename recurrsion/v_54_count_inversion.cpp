#include<iostream>
#include<vector>

using namespace std;
int merge(vector<int>&arr, int st,int end ,int mid){
    vector<int> temp;
    int i = st, j = mid+1;
    int inversion_count = 0;
    while(i<=mid&&j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
            inversion_count+=(mid-i+1);
        }
    }
    while(i<=mid){
        temp.push_back(arr[i]);
        i++;
    }
    while(j<=end){
        temp.push_back(arr[j]);
        j++;
    }
    for(int idx =0;idx<temp.size();idx++){
        arr[idx+st] = temp[idx];  // most important step for merging arr[2] = temp[0] => arr[2] = 11
        // arr[4] = temp[2] => arr[4] = 33
        // arr[3] = temp[1] => arr[3] = 25
        // arr[5] = temp[3] => arr[5] = 211

    }
    return inversion_count;

}
int mergesort(vector<int>&arr,int st, int end){
    if(st<end){
        int mid = st + (end-st)/2;
        int left = mergesort(arr,st,mid);// for left 
        int right = mergesort(arr,mid+1,end); // for right 
        int result = merge(arr,st,end,mid);
        return left+ right+result;
    }
    return 0;
}
int main()
{ //---------------brute force -------------------
    // vector<int>arr = {43,2,5,32,10};
    // int count = 0;
    // for(int i = 0;i<arr.size();i++){
    //     for(int j= i+1;j<arr.size();j++){
    //         if(arr[i]>arr[j]){
    //             count++;
    //         }
    //     }
    // } 
    // cout<<count<<endl;
    
    

  //  --------optimal approach--------------

   vector<int> arr ={12,31,25,33,211,11};
   int ans = mergesort(arr,0,arr.size()-1);
   cout<<ans;

    return 0;
}