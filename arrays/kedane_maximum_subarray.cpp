#include<iostream>
#include<climits>
using namespace std;
int main(){
    int arr[] = {1,2,-4,-44,43,3};
    int size = sizeof(arr)/sizeof(int);
    int currsum = 0;
    int maxsum = INT_MIN;
    for(int i = 0;i<size;i++){
        currsum+=arr[i];
        maxsum = max(currsum,maxsum);
        if(currsum<0){
            currsum = 0;
        }
    }

    cout<<maxsum;

    return 0;
}