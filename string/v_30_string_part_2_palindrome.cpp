#include <iostream>
#include <string>
#include <cctype>

using namespace std;

// bool isalphanum(char ch)
// {
//     if ((ch >= '0' && ch <= '9') || tolower(ch) >= 'a' && tolower(ch) <= 'z')
//     {
//         return true;
//     }
//     return false;
// }
// int main()
// {
//     string a;
//     cout<<"Enter a string to check palindrome: ";
//     getline(cin, a);
//     int start = 0, end = a.length() - 1;
//     while (start < end)
//     {
//         if (!isalphanum(a[start]))
//         {
//             start++;
//             continue;
//         }
//         if (!isalphanum(a[end]))
//         {
//             end--;
//             continue;
//         }
//         if (tolower(a[start]) != tolower(a[end]))
//         {
//             cout<<"no";
//             return 0;
//         }
//         else
//         {
//             start++;
//             end--;
//         }
//     }
//     cout<<"yes";
//     return 0;
//

//                                                          INBUILT FUNCTIONS  OF STRING

    //                                               string.find(part) and string.erase(start,end)


int main(){
    string main;
    getline(cin,main);
    string part;
    getline(cin,part);
    while(main.length()>0 && main.find(part)<main.length()){
        main.erase(main.find(part),part.length());
    }
    cout<<main<<endl;
    return 0;
}