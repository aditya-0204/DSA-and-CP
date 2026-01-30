#include<iostream>
#include<vector>
using namespace std;
int main(){
    vector<int> arr = {1,2,3,4};
    vector <int> ans(arr.size(),1);
    for(int i = 0;i<arr.size();i++){
        int prod = 1;
        for(int j = 0;j<arr.size();j++){
            if(i!=j){
                prod*=arr[j];
            }
        }
        ans[i] = prod;
    }
    for(int i = 0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }

    return 0;
}