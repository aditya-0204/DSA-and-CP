#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int partition(vector<int>&arr,int st,int end){
    int idx = st-1,pivot = arr[end];
    for(int j = st;j<end;j++){
        if(arr[j]<=pivot){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }
    idx++;
    swap(arr[end],arr[idx]);
    return idx;
}
void quicksort(vector<int>&arr, int st, int end){
    if(st<end){
        int pivot = partition(arr,st,end);
        quicksort(arr,st,pivot-1);   // calling left half
        quicksort(arr,pivot+1,end);  // calling right half
    }
}
int main()
{
    vector<int>  arr = {2,4,42,5,6};
    quicksort(arr,0,arr.size()-1);
    for(int i :arr){
        cout<<i<<" ";
    }
    return 0;
}