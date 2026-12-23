#include <algorithm>
#include <iostream>
#include <map>
#include <set>
#include <vector>
#include <unordered_set>
using namespace std;
class Solution
{
public:
    int longestConsecutive(vector<int> &nums)
    {
        int n = nums.size();
        unordered_set<int> mp;
        for (int x : nums)
        {
            mp.insert(x);
        }
        int Max = 0;
        for (int x : mp)
        {
            if (mp.count(x - 1))
                continue;
            else
            {
                int count = 0;
                while (mp.count(x++))
                {
                    count++;
                }
                Max = max(Max, count);
            }
        }
        return Max;
    }
};