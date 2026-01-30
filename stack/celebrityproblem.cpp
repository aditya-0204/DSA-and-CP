#include<bits/stdc++.h>
using namespace std;
int getceleb(vector<vector<int>> arr){
    int size  = arr.size();
    stack<int>s;

    for(int i = 0;i<size;i++){
        s.push(i);
    }

    while(s.size()>1){
        int i = s.top();
        s.pop();
        int j = s.top();
        s.pop();

        if(arr[i][j]==0){
            s.push(i);
        }
        else{
            s.push(j);
        }
    }
    int celeb = s.top();

    for(int i = 0;i<size;i++){
        if((i!=celeb)&& (arr[i][celeb]==0|| arr[celeb][i]==1)){
            return -1;
        }
    }
    return celeb;

}
int main(){
    vector<vector<int>> arr = {
        {0,1,0},{0,0,0},{0,1,0}
    };
    int ans  = getceleb(arr);
    cout<<"celebrity is:- "<<ans<<endl;

    return 0;
}