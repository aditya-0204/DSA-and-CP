#include<iostream>
#include<vector>
using namespace std;
int single_element(vector<int>arr){
    int start = 0,end = arr.size()-1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(arr[mid-1]!=arr[mid]&&arr[mid]!=arr[mid+1]){
            return mid;
        }
        else{
            if(mid%2==0){
                if(arr[mid-1]==arr[mid]){
                    end = mid-1;
                }
                else{
                    start = mid+1;
                }
            }
            else{
                if(arr[mid-1]==arr[mid]){
                    start = mid+1;
                }
                else{
                    end = mid-1;
                }
            }
        }
        return -1;
    }
}
int main(){
    vector<int> arr = {1,1,2,5,5,6,6};
    cout<<single_element(arr)<<endl;

    return 0;
}