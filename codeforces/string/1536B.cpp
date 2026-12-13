#include <bits/stdc++.h>
using namespace std;

int main() {
	// your code goes here
	int t;
	cin>>t;
	while(t--){
	    int n;
	    cin>>n;
	    string s;
	    cin>>s;
	    set<string>st;
	    for(int i = 0;i<s.length();i++){
	        string temp = "";
	        for(int len = 1;len<=3 && i+len<=n;len++){
	            temp+=s[i+len-1];
	            st.insert(temp);
	        }
	    }
	    bool cond = true;
	    string temp = "a";
	    string ans = "";
	    for(char ch = 'a';ch<='z';ch++){
	        temp[0] = ch;
	        if(!st.count(temp)){
	            ans = temp;
	            cond = false;
	            break;
	            
	        }
	    }
	    temp = "aa";
	    for(char ch = 'a';ch<='z' && cond;ch++){
	        temp[0] = ch;
	        for(char ch2 = 'a';ch2<='z';ch2++){
	            temp[1] = ch2;
	            if(!st.count(temp)){
	                ans = temp;
	                cond = false;
	                break;
	            }
	        }
	    }
	    temp = "aaa";
	    for(char ch='a';ch<='z' && cond;ch++){
	        temp[0] = ch;
	        for(char ch2='a';ch2<='z' && cond;ch2++){
	            temp[1] = ch2;
	            for(char ch3 = 'a';ch3<='z';ch3++){
	                temp[2] = ch3;
	                if(!st.count(temp)){
	                    ans = temp;
	                    cond = false;
	                    break;
	                }
	            }
	        }
	    }
	    cout<<ans<<endl;
	}

}
