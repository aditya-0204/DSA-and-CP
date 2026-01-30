#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;
int main(){
    vector<int> arr = {2,0,1,1,0,2};
    sort(arr.begin(),arr.end());
    for(int i :arr){
        cout<<i;
    }
    
    return 0;
}