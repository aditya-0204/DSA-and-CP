#include<bits/stdc++.h>
using namespace std;
long double possible(long double mid,vector<int>&arr){
    long double count = 0;
    for(int i = 1;i<arr.size();i++){
        int indistance = (arr[i]-arr[i-1])/mid;
        if((arr[i]-arr[i-1]) == indistance*mid){
            indistance--;
        }
        count+=indistance;
    }
    return count;
}
int main(){
    vector<int>arr = {1, 2, 3, 4, 5, 6 ,7, 8, 9, 10};
    int k = 1;
    long double low = 0;
    long double high =0;
    for(int i = 0;i<arr.size()-1;i++){
        high = max(high,(long double)(arr[i+1]-arr[i]));
    }
    while(high-low>1e-6){
        long double mid = low + (high-low)/2.0;
        if(possible(mid,arr)>k){
            low = mid;
        }
        else{
            high = mid;
        }
    }
    cout<<high<<endl;
    
}