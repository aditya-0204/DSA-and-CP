int linearsearch(int arr[],int size,int target){
    for(int i = 0;i<=size;i++){
        if(arr[i]==target){
            return i;
        }
        else{
            return -1;
        }
        
    }
}
#include<iostream>
using namespace std;
int main(){
    int arr[] = {4,2,7,8,1,2,5};
    int size = sizeof(arr)/sizeof(int);
    int target;
    cout<<"Enter the target number:- "<<endl;
    cin>>target;
    linearsearch(arr,size,target);
    cout<<linearsearch(arr,size,target)<<endl;

    return 0;
}