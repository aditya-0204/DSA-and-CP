#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left, *right;
    Node(int val){
        data= val;
        left = right = nullptr;
    }
};
Node* buildtree(vector<int>&arr){
    if(arr.empty())return nullptr;
    Node* root = new Node(arr[0]);
    queue<Node*>q;
    q.push(root);
    int i =1;
    while(!q.empty()){
        auto node = q.front();
        q.pop();
        if(i<arr.size()&& arr[i]!=-1){
            node->left = new Node(arr[i]);
            q.push(node->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            node->right = new Node(arr[i]);
            q.push(node->right);
        }
        i++;

    }
    return root;

}
pair<int,int> sumofnodes(Node*root,int &ans){
    if(root==nullptr) return {0,0};
    auto left = sumofnodes(root->left,ans);
    auto right = sumofnodes(root->right,ans);
    int sum = left.first + right.first+ root->data;
    int nodes = left.second + right.second + 1;
    if(sum/nodes==root->data){
        ans++;
    }
    return {sum,nodes};
}
int main(){
    vector<int>data = {4,8,5,0,1,-1,6};
    Node* root = buildtree(data);
    int ans = 0;
    sumofnodes(root,ans);
    cout<<ans<<endl;
    return 0;
}