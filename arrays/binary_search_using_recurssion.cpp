#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int recursive_binary_search(vector<int> arr, int target,int start, int end){
    if(start<=end){
        int mid = start + (end-start)/2;

        if(target>arr[mid]){
            return (arr,target,mid+1,end);
        }
        else if(target<arr[mid]){
            return(arr,target,start,mid-1);
        }
        return mid;
    }
    return -1;
}
int main(){
    vector<int> arr = {3,4,5,6,7,0,1,2};
    int target;
    cout<<"Enter the target No:- ";
    cin>>target;
    int size = arr.size();
    int start = 0,end = size-1;
    sort(arr.begin(),arr.end());
    cout<<recursive_binary_search(arr,target,start,end)<<endl;
    
    return 0;
}