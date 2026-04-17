#include<bits/stdc++.h>
using namespace std;

class Node{
    public:
    int data;
    Node* left, *right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
static int idx = -1;
Node* buildTree(vector<int>arr){
    idx++;
    if(arr[idx]==-1) return nullptr;
    Node* root = new Node(arr[idx]);
    root->left = buildTree(arr);
    root->right = buildTree(arr);
    return root;
}
vector<int> topView(Node* root){
    vector<int> ans;
    if(root == nullptr) return ans;
    map<int,int> topNode;
    queue<pair<Node*,int>> q;
    q.push({root,0});
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        Node* node = it.first;
        int line = it.second;
        if(topNode.find(line) == topNode.end()){
            topNode[line] = node->data;
        }
        if(node->left){
            q.push({node->left,line-1});
        }
        if(node->right){
            q.push({node->right,line+1});
        }
    }
    for(auto it : topNode){
        ans.push_back(it.second);
    }
    return ans;
}
int main(){
    vector<int> arr = {1,2,-1,-1,3,4,-1,-1,5,-1,-1};
    Node* root = buildTree(arr);
    cout<<root->data<<endl;
    return 0;
}