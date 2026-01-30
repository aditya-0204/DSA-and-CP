#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int binary_search(vector<int> arr, int target){
    int size = arr.size();
    int start = 0, end = size-1;
    while(start<=end){
        int mid = start +(end-start)/2;
        if(target>arr[mid]){
            start = mid+1;

        }
        else if (target<arr[mid]){
            end = mid-1;
        }
        else {
            return mid;
        }
    }
    return -1;
}
int main(){
    vector<int> arr = {-1,0,3,4,5,9,12};
    int target;
    cout<<"Enter the target No:- ";
    cin>>target;
    sort(arr.begin(),arr.end());
    cout<<binary_search(arr,target)<<endl;
    
    return 0;
}