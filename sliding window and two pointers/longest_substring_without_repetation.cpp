#include<bits/stdc++.h>
using namespace std;
int lengthOfLongestSubstring(string s) // optimised 
{
    int len = 0;
    int mal = 0;
    for (int i = 0; i < s.length(); i++)
    {
        vector<int> hash(255, 0);
        for (int j = i; j < s.length(); j++)
        {
            if (hash[s[j]] == 1)
                break;
            len = j - i + 1;
            mal = max(len, mal);
            hash[s[j]] = 1;
        }
    }
    return mal;
}
int main(){
    string s = "abcabcbb";
    cout<<lengthOfLongestSubstring(s);
}