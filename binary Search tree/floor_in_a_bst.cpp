#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left,*right ;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int ind = -1;
Node* create_tree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node* root = new Node(arr[ind]);
    root->left = create_tree(arr);
    root->right = create_tree(arr);
    return root;
}
int main(){
    vector<int>arr = {8,5,4,-1,-1,7,6,-1,-1,-1,12,10,-1,-1,14,13,-1,-1,-1};
    Node* root = create_tree(arr);
    int target = 11;
    int ans= -1;
    while(root!=nullptr){
        if(root->data == target){
            ans = root->data;
            cout<<ans<<endl;
            return 0;
        }
        if(root->data<target){
            ans = root->data;
            root = root->right;
        }
        else {
            root= root->left;
        }
    }
    cout<<ans<<endl;
}