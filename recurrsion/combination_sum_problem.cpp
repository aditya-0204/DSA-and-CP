#include <iostream>
#include <vector>
#include<set>
using namespace std;
// in an array every no. has two possiblility
// whether the number want to include itself or exclude
// also there is another possiblilty in the inclusion whether the no. want to repeat itself or not
// inclusion of a no single time and inclusion of a number multiple time

set<vector<int>>s;
void getcombination(vector<int> &arr, int idx, int target, vector<vector<int>> &ans, vector<int> &combin)
{
    if (idx == arr.size() || target < 0)
    {
        return;
    }
    if (target == 0)
    {
        if(s.find(combin)==s.end()){
            ans.push_back({combin});
            s.insert(combin);
        }
        return;
    }

    combin.push_back(arr[idx]);
    getcombination(arr, idx + 1, target - arr[idx], ans, combin); // single inclusion
    getcombination(arr, idx, target - arr[idx], ans, combin);     // multiple inclusion
    combin.pop_back();
    getcombination(arr, idx + 1, target, ans, combin);
}
int main()
{
    vector<int> arr = {2, 3, 5};
    int target = 8;
    vector<vector<int>> ans;
    vector<int> combin;
    getcombination(arr, 0, target, ans, combin);
    for (auto v : ans)
    {
        for (auto num : v)
        {
            cout << num << " ";
        }
        cout << endl;
    }

    return 0;
}