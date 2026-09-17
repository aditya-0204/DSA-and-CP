#include<bits/stdc++.h>
using namespace std;
struct Node{
    int data;
    Node*left,*right;
    Node(int val){
        data = val;
        left = right = nullptr;
    }
};
int main(){
  vector<vector<int>>descriptions = {{20,15,1},{20,17,0},{50,20,1},{50,80,0},{80,19,1}};
  int root = 0;
  unordered_map<int,int>find_parent; // putting all the child in the map to find the parent
  for(int i = 0;i<descriptions.size();i++){
    int child = descriptions[i][1];
    find_parent[child]++;
  }

  for(int i = 0;i<descriptions.size();i++){ // checking each and every parent in the map if it is not available as a child then it means that it is parent
    int parent  = descriptions[i][0];
    if(find_parent.find(parent)==find_parent.end()){
        root = parent;
    }
  }

  unordered_map<int,vector<pair<int,int>>>um; // to efficiently store the description
  for(int i =0;i<descriptions.size();i++){
    int parent = descriptions[i][0];
    int child = descriptions[i][1];
    int left = descriptions[i][2];
    um[parent].push_back({child,left});
  }
  // unoreded_map to track the tree with unique values
  unordered_map<int,Node*>tree;
  stack<int>st;
  tree[root]  =new Node(root);
  st.push(root);
  while(!st.empty()){
    int parent  = st.top();
    st.pop();
    for(auto it:um[parent]){
        int child = it.first;
        int left = it.second;
        if(tree.find(child)==tree.end()){
            tree[child] = new Node(child); // created a child node
        }
        if(left){
            tree[parent]->left= tree[child];
        }
        else{
            tree[parent]->right = tree[child];
        }
        st.push(child);
    }
  }
  cout<<tree[root]->data<<endl;
}