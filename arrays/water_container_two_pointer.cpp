#include<iostream>
#include<algorithm>
using namespace std;
int main(){
    int arr[] = {1,8,6,2,5,4,8,3,7};
    int size = sizeof(arr)/sizeof(int);
    int max_water = 0;
    int left = 0;
    int right = size-1;
    while(left<right){
        int width = right - left;
        int height = min(arr[left],arr[right]);
        int area = height*width;
        max_water = max(max_water,area);
        arr[left]<arr[right]?left++:right--;
    }
    cout<<max_water;
    return 0;
}