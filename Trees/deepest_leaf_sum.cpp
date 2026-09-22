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
Node* buildNode(vector<int>&arr){
    if(arr.empty()) return nullptr;
    Node* root = new Node(arr[0]);
    int i = 1;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        auto it = q.front();
        q.pop();
        if(i<arr.size() && arr[i]!=-1){
            it->left = new Node(arr[i]);
            q.push(it->left);
        }
        i++;
        if(i<arr.size() && arr[i]!=-1){
            it->right = new Node(arr[i]);
            q.push(it->right);
        }
        i++;
    }
    return root;
}
void level_order_traversal(Node*root,vector<vector<int>>&ans){
    if(root==nullptr) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int sz = q.size();
        vector<int>temp;
        for(int i = 0;i<sz;i++){
            auto it = q.front();
            q.pop();
            temp.push_back(it->data);
            if(it->left){
                q.push(it->left);
            }
            if(it->right){
                q.push(it->right);
            }
        }
        ans.push_back(temp);
    }
    
}

//optimised
void optimised(Node*root,int &ans){
    if(root==nullptr) return;
    queue<Node*>q;
    q.push(root);
    while(!q.empty()){
        int sz = q.size();
        int sum =0;
        for(int i=0;i<sz;i++){
            auto it = q.front();
            q.pop();
            sum+=it->data;
            if(it->left){
                q.push(it->left);
            }
            if(it->right){
                q.push(it->right);
            }
        }
        ans = sum;
    }
}
int main(){
    vector<int>arr = {1,2,3,4,5,-1,6,7,-1,-1,-1,-1,8};
    Node* root= buildNode(arr);
    vector<vector<int>>ans;
    level_order_traversal(root,ans);
    int sz = ans.size()-1;
    int sum = 0;
    for(int i = 0;i<ans[sz].size();i++){
        sum+=ans[sz][i];
    }
    int sum_ans =0;
    optimised(root,sum_ans);
    cout<<"Optimised: "<<sum_ans<<endl;
    cout<<sum<<endl;

}