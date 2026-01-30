#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {1,2,-4,-44,43,3};
    int size = sizeof(arr)/sizeof(int);
    int maxsum = INT_MIN;
    for(int st = 0;st<size;st++){
        int cursum = 0;
        for(int end = st;end<size;end++){
            cursum +=arr[end];
            maxsum = max(cursum,maxsum);

        }
    }
    cout<<maxsum;
    return 0;
}