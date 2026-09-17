#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right;
    Node(int val){
        data = val;
        left = right =nullptr;
    }
};
Node* buildtree(vector<int>&arr,int left,int right){
    if(left>right) return nullptr;
    int max_ind = max_element(arr.begin()+left, arr.begin()+right+1)-arr.begin();
    Node* root = new Node(arr[max_ind]);
    root->left = buildtree(arr,left,max_ind-1);
    root->right = buildtree(arr,max_ind+1,right);
    return root;
}
int main(){
    vector<int>arr = {3,2,1,6,0,5};
    Node* root = buildtree(arr,0,arr.size()-1);
    cout<<root->data<<endl;
    return 0;
}