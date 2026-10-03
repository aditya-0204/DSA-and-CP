#include <bits/stdc++.h>
using namespace std;

int main() {
    string s = ")()())";
    int n = s.length();
    // dp[i] = length of the longest valid parentheses ending at index i
    vector<int> dp(n, 0);
    for (int i = 1; i < n; i++) {
        // A valid parentheses substring cannot end with '('
        if (s[i] == ')') {
            // CASE 1: "()"
            if (s[i - 1] == '(') {
                dp[i] = 2;
                // There may be a valid substring before "()" eg. ()()
                if (i - 2 >= 0) {
                    dp[i] += dp[i - 2];
                }
            }
            // CASE 2: "(...))"
            else if (s[i - 1] == ')') {
                // dp[i-1] = length of valid substring immediately
                // before current ')'
                int j = i - dp[i - 1] - 1;
                // Check whether there is a '(' before that valid part
                if (j >= 0 && s[j] == '(') {
                    // Add:
                    // matching pair -> 2
                    // valid substring inside -> dp[i-1]
                    dp[i] = dp[i - 1] + 2;
                    // There might be another valid substring
                    // before the matching '('
                    if (j - 1 >= 0) {
                        dp[i] += dp[j - 1];
                    }
                }
            }
        }
    }
    cout<<*max_element(dp.begin(), dp.end())<<endl;


    // another approach using stack
    stack<int> st;
    st.push(-1);
    int max_len = 0;
        for(int i =0;i<n;i++){
            if(s[i]=='('){
                st.push(i);

            }
            else{
                if(!st.empty()){
                    st.pop();
                }
                if(st.empty()){
                    st.push(i);
                }
                else{
                    max_len = max(max_len,i-st.top());
                }
            }
        }
    cout<<max_len<<endl;
}