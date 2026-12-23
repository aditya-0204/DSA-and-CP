#include <bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    vector<Node*>children;
    Node(int val){
        data = val;
    }
};

Node* buildtree(vector<int>&arr){
    int n = arr.size()+1;
    vector<Node*>nodes(n+1,nullptr);
    for(int i = 1;i<=n;i++){
        nodes[i] = new Node(i);
    }
    for(int i = 0;i<n-1;i++){
        int parent = arr[i];
        int child = i+2;
        nodes[parent]->children.push_back(nodes[child]);
    }
    return nodes[1];
    
}
int dfs(Node* root,string&s,int &ans){
    int balance = (s[root->data-1]=='W')?1:-1;
    for(Node* child:root->children){
        balance+=dfs(child,s,ans);
    }
    if(balance==0){
        ans++;
    }
    return balance;
}
int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    vector<int>arr(n-1);
	    for(int i = 0;i<n-1;i++){
	        cin>>arr[i];
	    }
	    string s;
	    cin>>s;
	    Node* root = buildtree(arr);
	    int ans =0;
	    dfs(root,s,ans);
	    cout<<ans<<endl;
	}

}
