#include<iostream>
#include<string>
#include<algorithm>
#include<cstring>
using namespace std;

int main()
{
    // char str[]="aditya";
    // cout<<"Enter the string : ";
    // cin.getline(str,100);
    // int len = 0;                                                      // character array
    // for(int i = 0;i<str[i]!='\0';i++){
    //     len++;
    // }
    // cout<<"Length of string is : "<<len<<endl;


    // char str[]="aditya";
    // int len = 0;
    // for(int i = 0;i<str[i]!='\0';i++){                              // length of a character array
    //     len++;
    // }
    // cout<<"lenght of the string is : "<<len<<endl;




    //     STRINGS 
    //  string str1 = "Aditya";
    //  string str2 = "Kumawat";                                              string array
    //  string str3 = str1+" "+str2;
    //  cout<<str3<<endl;
    // cout<<((str1==str2)?"equal":"not equal")<<endl;
    // cout<<"length of the string is : "<<str3.length()<<endl;


    // string input;
    // cout<<"Enter the String : ";
    // getline(cin,input);
    // cout<<"Ouput of the String : "<<input<<endl;
    // cin>>input;                                                           String array
    // cout<<"output of the string : "<<input<<endl;
    // getline(cin,input);
    // cout<<"Output of the String : "<<input<<endl;



    // string str = "Aditya Kumawat";
    // for(int i = 0;i<str.length();i++){                                 lenght of the string ( if you know the length of the string)
    //     cout<<str[i]<<" ";
    // }
    // cout<<endl;                                                         
    // for(char ch:str){                                                  For each loop in a string(if you don't know the lenght of the string)
    //     cout<<ch<<" "; 
    // }





    //                                           REVERSE OF A STRING(char)


    // char str[] = "aditya";
    // int s = 0;
    // // int end = str.length()-1     str.size()-1 cannot be use character array do not allow this 
    // int end = strlen(str)-1;     
    // while(s<end){
    //     swap(str[s++],str[end--]);
    // }
    // cout<<str;


    //                                        REVERSE OF A STRING

    // string str;
    // getline(cin,str);
    // reverse(str.begin(),str.end());
    // cout<<str<<endl;
    // return 0;



    string  str;
    getline(cin,str);
    string str1 = str;
    reverse(str.begin(),str.end());
    cout<<((str==str1)?"Yes it is a palindrome":"NO,it is not a palindrome");

}