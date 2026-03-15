#include <bits/stdc++.h>
using namespace std;

int cal(vector<int> &nums, int k)
{

    int l = 0, r = 0, len = 0, max_l = 0;
    long long prod = 1;
    while (r < nums.size())
    {
        prod *= nums[r];
        while (prod >= k)
        {
            prod = prod / (long long)nums[l];
            l++;
        }
        if (prod < k)
        {
            len += r - l + 1;
        }
        r++;
    }
    return len;
}
int main()
{
    vector<int> nums = {10, 5, 2, 6};
    int k = 100;
    if (k <= 1)
        cout<< 0;
    else
        cout<< cal(nums, k);
}