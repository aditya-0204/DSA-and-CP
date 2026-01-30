//bubble sort ( agal bagal wale numbers ko swap karte hai) time complexity big O^2
// also we don't use it for sorting purpose we study it because companies ask it
#include<iostream>
using namespace std;
void bubbleSort(int arr[],int n){
    
    for(int i =0;i<n-i-1;i++){
        bool isSwap = false;
        for(int j = 0;j<n-i-1;j++){
            if(arr[j]>arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){
            return;
        }
    }
}
void printarray(int arr[],int n){
    for(int i = 0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}
int main(){
    int n = 5;
    int arr[] = {4,1,5,2,3};
    bubbleSort(arr,n);
    printarray(arr,n);
    return 0;
}