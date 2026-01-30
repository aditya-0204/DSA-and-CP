#include<iostream>
#include<vector>
using namespace std;
int peak_element(vector<int>arr,int start,int end){
    start = 0; // it is better to take start =1 because start and end element cannot be peak
    end = arr.size()-2;
    while(start<=end){
        int mid = start +(end-start)/2;
        if(arr[mid]>arr[mid-1]&&arr[mid]>arr[mid+1]){
            return mid;
        }
        else if(arr[mid-1]<arr[mid]){
            start = mid+1;
        }
        else{
            end = mid-1;
        }
    }
}
int main(){
    vector<int> arr = {3,4,5,6,7,1,2};
    int start = 0,end=arr.size()-1;
    cout<<"peak element is at index :- "<<peak_element(arr,start,end)<<endl;
    return 0;
}