#include<iostream>
#include<vector>
using namespace std;

bool issortred(vector<int>arr, int n){
    if(n==0||n==1){
        return true;
    }
    return (arr[n-1]>=arr[n-2]) && issortred(arr,n-1);

}
int main()
{
    vector<int> arr = {1,5,13,22,25};
    cout<<issortred(arr,arr.size());
    return 0;
}