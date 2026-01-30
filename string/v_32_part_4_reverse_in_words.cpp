

// reverse of words in string


// step 1: we will first reverse the string
// step 2: we will reverse the individual word of the string
 
#include<iostream>
#include<algorithm>
#include<string>
#include<cctype>

using namespace std;

int main()
{
    string a ;
    getline(cin,a);
    reverse(a.begin(),a.end());
    int length = a.length();
    string ans = "";
    
    for(int i = 0;i<length;i++){
        string word = "";
        while(i<length && a[i] !=' '){
            word = word +a[i++];
        }
        reverse(word.begin(),word.end());
        if(word.length()>0){
            ans +=" " + word;
        }
    }
    cout<< ans.substr(1);

    
    return 0;
}