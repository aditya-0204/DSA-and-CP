#include<iostream>
#include<vector>
using namespace std;

int main()
{
    // vector<int> vec ={1,2,3,4,5};
    // vec.erase(vec.begin()+1,vec.begin()+4);
    // vec.insert(vec.begin()+1,100);
    // for(auto i : vec){
        //     cout<<i<<" ";
        // }
        
        
        //----------------Iterators---------------
        
        // vec.begin, vec.end, rbegin, rend
        
        vector<int> vec ={1,2,3,4,5};
        vector<int>::iterator itr;
        for(itr = vec.begin();itr!=vec.end();itr++){     //forward iterator
            cout<<*(itr)<<endl;
        }
        
        

        //---------------backward iterator----------
        for(vector<int>::reverse_iterator itr = vec.rbegin();itr!=vec.rend();itr++){
            cout<<*(itr)<<endl;
        }


        //--------------- best way to implement backward iterator----------
        for(auto itr = vec.rbegin();itr!=vec.rend();itr++){    // can be implelemented in forward iterator also
            cout<<*(itr)<<endl;
        }
    return 0;
}