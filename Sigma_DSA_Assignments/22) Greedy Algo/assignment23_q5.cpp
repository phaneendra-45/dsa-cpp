#include <bits/stdc++.h>
using namespace std;

int splitArray(vector<int> &nums, int k)
{
    long long int mn = INT_MIN;
    long long int mid, ans, mx = 0, sum;
    int tmp;
    for (auto &i : nums)
    {
        mx += i;
        mn = max(mn, i * 1LL);
    }
    while (mn <= mx)
    {
        mid = (mx - mn) / 2 + mn;
        tmp = 1, sum = 0;
        for (auto &i : nums)
        {
            sum += i;
            if (sum > mid)
            {
                tmp++;
                sum = i;
            }
        }
        if (tmp == k)
        {
            ans = mid;
            mx = mid - 1;
        }
        else if (tmp > k)
        {
            mn = mid + 1;
        }
        else
        {
            ans = mid;
            mx = mid - 1;
        }
    }
    return ans;
}

int main()
{
    vector<int> nums = {7, 2, 5, 10, 8};
    int k = 2;
    cout << splitArray(nums, k) << endl;
    return 0;
}