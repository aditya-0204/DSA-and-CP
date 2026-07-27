#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int> arr = {2,3,4,7,11};
    int k ;
    cin>>k;
    int low = 0;
    int high = arr.size()-1;
    while(low<=high){
        int mid = low + (high - low)/2;
        int missing = arr[mid] - mid -1;
        if(missing<k){
            low = mid+1;
        }
        else {
            high = mid-1;
        }
    }
    int ans = k + high +1;
    // ans = arr[high] + more 
    // more = k - missing;
    // missing = arr[high] - high -1;
    // more = k - (arr[high] - high -1);
    // ans = arr[high] + k - (arr[high] - high -1);
    // ans = k + high + 1;

    cout<<ans<<endl;
}