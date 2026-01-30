#include<iostream>
#include<vector>
using namespace std;
void merge(vector<int>&arr, int st,int end ,int mid){
    vector<int> temp;
    int i = st, j = mid+1;
    while(i<=mid&&j<=end){
        if(arr[i]<=arr[j]){
            temp.push_back(arr[i]);
            i++;
        }
        else{
            temp.push_back(arr[j]);
            j++;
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

}
void mergesort(vector<int>&arr,int st, int end){
    if(st<end){
        int mid = st + (end-st)/2;
        mergesort(arr,st,mid);// for left 
        mergesort(arr,mid+1,end); // for right 
        merge(arr,st,end,mid);
    }
}
int main()
{
    vector<int> arr ={12,31,25,33,211,11};
    mergesort(arr,0,arr.size()-1);
    for(int i :arr){
        cout<<i<<" ";
    }
    return 0;
}