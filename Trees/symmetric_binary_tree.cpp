#include <bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node* left, *right ;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};

static int ind = -1;

Node* builtree(vector<int>&arr){
    ind++;
    if(arr[ind]==-1) return nullptr;
    Node*root= new Node(arr[ind]);
    root->left = builtree(arr);
    root->right = builtree(arr);
    return root;
}
bool helper(Node*left, Node*right){
    if(left==nullptr||right==nullptr) return left==right;
    if(left->data!=right->data) return false;
    return helper(left->left,right->right) && helper(left->right,right->left);
}
bool issymetric(Node* root){
    return root==nullptr || helper(root->left, root->right);
}

int main() {
	// your code goes here
		vector<int>arr = {1,2,4,-1,-1,5,6,-1,-1,-1,3,-1,7,-1,-1};
		Node* root= builtree(arr);
		cout<<issymetric(root); 

}
