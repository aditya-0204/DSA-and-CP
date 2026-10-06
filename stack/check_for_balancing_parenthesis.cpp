// we have given a string of opening and closing brackets ([{}]) something like this
// we will be traversing throught the string and we will only store the opening brackets only 
// because we will encounter the closing encouter and it will be easy to eleminate the last opening bracket if we use stack
#include<bits/stdc++.h>
using namespace std;
bool checker(string s){
    stack<char>st;
    for(int i = 0;i<s.length();i++){
        if(s[i]=='(' || s[i]=='{' || s[i]=='['){
            st.push(s[i]);
        }
        else{
            char topp = st.top();
            if(s[i]==')' && topp=='('){
                st.pop();
            }
            else if(s[i]=='}' && topp=='{'){
                st.pop();
            }
            else if(s[i]==']' && topp=='['){
                st.pop();
            }
            else{
                return false;
            }
        }
    }
    if(st.empty()) return true;
    return false;
}
int main(){
    string s = "(){}[(){{}}]";
    if(checker(s)){
        cout<<"VALID"<<endl;
    }
    else cout<<"INVALID"<<endl;
}