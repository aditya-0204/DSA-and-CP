#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {1,8,6,2,5,4,8,3,7};
    int size = sizeof(arr)/sizeof(int);
    int max_water = 0;
    for(int i = 0;i<size;i++){
        for(int j = i+1;j<size;j++){
            int width = j-i;
            int height = min(arr[i],arr[j]);
            int area = width*height;
            max_water = max(area,max_water);
        }
    }
    cout<<max_water;
    return 0;
}