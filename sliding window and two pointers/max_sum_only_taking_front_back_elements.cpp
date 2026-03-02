#include<bits/stdc++.h>
using namespace std;
    int main() {
        vector<int>cardPoints ={1,2,3,4,5,6,1};
        int k = 3;
        int r= 0,l=0,max_sum =0;
        for(int i= 0;i<k;i++){
            l+=cardPoints[i];
        }
        max_sum = max(l,max_sum);
        int n = cardPoints.size()-1;
        for(int i=k-1;i>=0;i--){
            l-=cardPoints[i];
            r+=cardPoints[n];
            n--;
            max_sum = max(max_sum,l+r);
        }
        cout<< max_sum;
    }